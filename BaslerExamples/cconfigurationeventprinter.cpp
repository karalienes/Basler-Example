#include "cconfigurationeventprinter.h"

CConfigurationEventPrinter::CConfigurationEventPrinter(QObject*parent)
    :QObject(parent)
{

}

void CConfigurationEventPrinter::OnAttach(CInstantCamera &camera)
{
    std::cout << "OnAttach event" << std::endl;

}

void CConfigurationEventPrinter::OnAttached(CInstantCamera &camera)
{
    std::cout << "OnAttached event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;

}

void CConfigurationEventPrinter::OnOpen(CInstantCamera &camera)
{
    std::cout << "OnOpen event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;

}

void CConfigurationEventPrinter::OnOpened(CInstantCamera &camera)
{
    std::cout << "OnOpened event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;

}

void CConfigurationEventPrinter::OnGrabStart(CInstantCamera &camera)
{
    std::cout << "OnGrabStart event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;

}

void CConfigurationEventPrinter::OnGrabStarted(CInstantCamera &camera)
{
    std::cout << "OnGrabStarted event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;

}

void CConfigurationEventPrinter::OnGrabStop(CInstantCamera &camera)
{
    std::cout << "OnGrabStop event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;

}

void CConfigurationEventPrinter::OnGrabStopped(CInstantCamera &camera)
{
    std::cout << "OnGrabStopped event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;
}

void CConfigurationEventPrinter::OnClose(CInstantCamera &camera)
{
    std::cout << "OnClose event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;

}

void CConfigurationEventPrinter::OnClosed(CInstantCamera &camera)
{
    std::cout << "OnClosed event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;

}

void CConfigurationEventPrinter::OnDestroy(CInstantCamera &camera)
{
    std::cout << "OnDestroy event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;

}

void CConfigurationEventPrinter::OnDestroyed(CInstantCamera &camera)
{
    std::cout << "OnDestroyed event" << std::endl;

}

void CConfigurationEventPrinter::OnDetach(CInstantCamera &camera)
{
    std::cout << "OnDetach event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;
}

void CConfigurationEventPrinter::OnDetached(CInstantCamera &camera)
{
    std::cout << "OnDetached event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;

}

void CConfigurationEventPrinter::OnGrabError(CInstantCamera &camera, const char *errorMessage)
{
    std::cout << "OnGrabError event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;
    std::cout << "Error Message: " << errorMessage << std::endl;
}

void CConfigurationEventPrinter::OnCameraDeviceRemoved(CInstantCamera &camera)
{
    std::cout << "OnCameraDeviceRemoved event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;

}

