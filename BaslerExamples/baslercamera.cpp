#include "baslercamera.h"

BaslerCamera::BaslerCamera(QObject *parent)
    :QObject(parent)
{

    PylonInitialize();

    try {
        camera = new CInstantCamera(CTlFactory::GetInstance().CreateFirstDevice());
        camera->Open();
    }
    catch (const GenICam::GenericException &e) {
        qCritical()<<"Error: "<< e.GetDescription();
        qCritical()<<"Error: "<< e.what();
        return;
    }
    INodeMap& nodemap = camera->GetNodeMap();
    double d = CFloatParameter(nodemap, "ExposureTime").GetValue();
    qDebug()<< "ExposureTime: "<<d;

    CFloatParameter(nodemap, "ExposureTime").SetValue(4000.0);


    INode *pNode = camera->GetNodeMap().GetNode("ExposureTime");
    CFloatParameter exposure(pNode);
    // GET: değer oku
    double currentValue = exposure.GetValue();
    qDebug()<< "ExposureTimeNew: "<<currentValue;

    // SET: değer ata
    exposure.SetValue(5000.0);  // mikro saniye cinsinden örnek değer
    //*****************************************************************
    INode *digital_shift = camera->GetNodeMap().GetNode("DigitalShift");
    CIntegerParameter digitalShiftPar(digital_shift);

    int64_t digitalShiftParInt = digitalShiftPar.GetValue();
    qDebug()<< "DigitalShiftNew:" << digitalShiftParInt;


    digitalShiftPar.SetValue(1);
    //***************************************************************


    //************************************************************************
    INodeMap& GainAutoNodeMap = camera->GetNodeMap();
    String_t e = CEnumParameter(GainAutoNodeMap, "GainAuto").GetValue();
    qDebug()<< "GainData: "<< e;

    CEnumParameter(GainAutoNodeMap,"GainAuto").SetValue("Continuous");
    //************************************************************************


    INodeMap& PixelFormat = camera->GetNodeMap();
    String_t pixel_format_string = CEnumParameter(PixelFormat, "PixelFormat").GetValue();
    qDebug()<< "pixelFormat: "<< pixel_format_string;

    CEnumParameter(PixelFormat,"PixelFormat").SetValue("RGB8");

    //************************************************************************


    INodeMap& LutControl = camera->GetNodeMap();
    bool LutControl_string = CBooleanParameter(LutControl, "LUTEnable").GetValue();
    qDebug()<< "LUTEnable: "<< LutControl_string;

    CBooleanParameter(LutControl,"LUTEnable").SetValue(true);


    ccameraEventPrinter_obj = new CCameraEventPrinter();
    ccameraEventPrinter_obj->OnCameraEvent(*camera,65,digital_shift);


}

BaslerCamera::~BaslerCamera()
{
    PylonTerminate();
}
