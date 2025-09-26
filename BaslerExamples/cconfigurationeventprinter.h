#ifndef CCONFIGURATIONEVENTPRINTER_H
#define CCONFIGURATIONEVENTPRINTER_H


#include<pylon/ConfigurationEventHandler.h>
#include<pylon/InstantCamera.h>
#include<iostream>
#include<QObject>
#include<QDebug>

using namespace Pylon;

class CConfigurationEventPrinter:public QObject, public CConfigurationEventHandler
{
    Q_OBJECT
public:
    CConfigurationEventPrinter(QObject *parent = nullptr);
    void OnAttach(CInstantCamera &camera) override;
    virtual void OnAttached(CInstantCamera &camera) override;
    virtual void OnOpen(CInstantCamera &camera)override;
    virtual void OnOpened(CInstantCamera &camera)override;
    virtual void OnGrabStart(CInstantCamera &camera)override;
    virtual void OnGrabStarted(CInstantCamera &camera)override;
    virtual void OnGrabStop(CInstantCamera &camera)override;
    virtual void OnGrabStopped(CInstantCamera &camera)override;
    virtual void OnClose(CInstantCamera &camera)override;
    virtual void OnClosed(CInstantCamera &camera)override;
    virtual void OnDestroy(CInstantCamera &camera)override;
    virtual void OnDestroyed(CInstantCamera &camera)override;
    virtual void OnDetach(CInstantCamera &camera)override;
    virtual void OnDetached(CInstantCamera &camera)override;
    virtual void OnGrabError(CInstantCamera &camera, const char *errorMessage)override;
    virtual void OnCameraDeviceRemoved(CInstantCamera &camera)override;



};

#endif // CCONFIGURATIONEVENTPRINTER_H
