#include "cameramanager.h"
#include "pylon/usb/_BaslerUsbCameraParams.h"


CameraManager::CameraManager(QObject *parent)
    :QObject(parent)
{
    PylonInitialize();

    try {
        camera.Attach(CTlFactory::GetInstance().CreateFirstDevice());
        qDebug()<< "Kamera bağlandı: "<< camera.GetDeviceInfo().GetModelName().c_str();


        camera.RegisterImageEventHandler(&imagePrinter_obj, Pylon::RegistrationMode_Append, Pylon::Cleanup_None);

        camera.StartGrabbing(GrabStrategy_LatestImageOnly);
        qDebug()<< "Kamera Grab ile başlatıldı.";


    }
    catch (const GenericException &e) {
        qWarning()<<"Kamera başlatılamadı: "<< e.GetDescription();
    }
}

CameraManager::~CameraManager()
{
    if(camera.IsGrabbing())
    {
        camera.StopGrabbing();
    }

    PylonTerminate();
}

void CameraManager::process()
{
    // Event handler çalışması için sürekli grab yapılmalı
    while (camera.IsGrabbing())
    {

        CGrabResultPtr ptr;
        camera.RetrieveResult(5000,ptr,TimeoutHandling_ThrowException);

        imagePrinter_obj.OnImageGrabbed(camera,ptr);

        // Burada event handler otomatik tetiklenir
        QThread::msleep(10); // CPU yükünü düşürmek için
    }
}
