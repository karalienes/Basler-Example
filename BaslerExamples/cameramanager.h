#ifndef CAMERAMANAGER_H
#define CAMERAMANAGER_H

#include <pylon/PylonIncludes.h>
#include "cimageeventprinter.h"

#include <QObject>
#include <QDebug>
#include <QThread>

class CameraManager: public QObject
{
    Q_OBJECT
public:
    CameraManager(QObject * parent = nullptr);
    ~CameraManager();
    void process();

private:

    CInstantCamera camera;
    CImageEventPrinter imagePrinter_obj;

};

#endif // CAMERAMANAGER_H
