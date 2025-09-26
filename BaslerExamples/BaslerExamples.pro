QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    baslercamera.cpp \
    cameramanager.cpp \
    ccameraeventprinter.cpp \
    cconfigurationeventprinter.cpp \
    cimageeventprinter.cpp \
    main.cpp \
    mainwindow.cpp

HEADERS += \
    baslercamera.h \
    cameramanager.h \
    ccameraeventprinter.h \
    cconfigurationeventprinter.h \
    cimageeventprinter.h \
    mainwindow.h

FORMS += \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target


INCLUDEPATH += /opt/pylon/include
LIBS += -L/opt/pylon/lib \
    -lpylonbase \
    -lpylonutility \
    -lpylon_TL_usb \
    -lpylon_TL_gige \
    -lGCBase_gcc_v3_1_Basler_pylon_v3 \
    -lGenApi_gcc_v3_1_Basler_pylon_v3

DEFINES += _UNICODE
