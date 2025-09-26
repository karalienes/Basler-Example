#ifndef BASLERCAMERA_H
#define BASLERCAMERA_H

#include <QObject>
#include <QDebug>

#include <pylon/PylonIncludes.h>
#include <GenApi/INodeMap.h>
#include <pylon/usb/_BaslerUsbCameraParams.h>

#include "ccameraeventprinter.h"

using namespace Pylon;
using namespace GenApi;

class BaslerCamera: public QObject
{
    Q_OBJECT

public:
    explicit BaslerCamera(QObject *parent = nullptr);
    ~BaslerCamera();

private:
    CInstantCamera* camera = nullptr;
    CCameraEventPrinter * ccameraEventPrinter_obj;
};

#endif // BASLERCAMERA_H
