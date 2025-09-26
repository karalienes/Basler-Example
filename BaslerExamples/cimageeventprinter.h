#ifndef CIMAGEEVENTPRINTER_H
#define CIMAGEEVENTPRINTER_H

#include <QObject>
#include <pylon/ImageEventHandler.h>
#include <pylon/GrabResultPtr.h>
#include<pylon/InstantCamera.h>
#include <iostream>



using namespace Pylon;

class CImageEventPrinter : public QObject, public CImageEventHandler
{
    Q_OBJECT
public:
    CImageEventPrinter(QObject *parent = nullptr);
    virtual void OnImagesSkipped(CInstantCamera &camera , size_t counterOfSkippedImages);
    virtual void OnImageGrabbed(CInstantCamera &camera , const CGrabResultPtr &ptrGrabResult);
};

#endif // CIMAGEEVENTPRINTER_H
