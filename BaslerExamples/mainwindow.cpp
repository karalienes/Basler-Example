#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    baslercam_obj = new BaslerCamera();
    // cameraManager_obj = new CameraManager();
    // cameraManager_obj->process();
}

MainWindow::~MainWindow()
{
    delete ui;
}
