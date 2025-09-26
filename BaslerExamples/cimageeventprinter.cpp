#include "cimageeventprinter.h"

CImageEventPrinter::CImageEventPrinter(QObject *parent)
    :QObject(parent)
{

}

void CImageEventPrinter::OnImagesSkipped(CInstantCamera &camera, size_t counterOfSkippedImages)
{
    std::cout<< "OnImagesSkipped event for device"<<camera.GetDeviceInfo().GetModelName() <<std::endl;
    std::cout<< counterOfSkippedImages <<"images have been skipped" << std::endl;
    std::cout<< std::endl;
}

void CImageEventPrinter::OnImageGrabbed(CInstantCamera &camera, const CGrabResultPtr &ptrGrabResult)
{
    std::cout<< "OnImageGrabbed event for device"<<camera.GetDeviceInfo().GetModelName() <<std::endl;
    if(ptrGrabResult->GrabSucceeded())
    {
        std::cout<<"SizeX: "<< ptrGrabResult->GetWidth() <<std::endl;
        std::cout<<"SizeY: "<< ptrGrabResult->GetHeight() << std::endl;
        //const uint8_t* pImageBuffer = (uint8_t*) ptrGrabResult->GetBuffer();

        //std::cout << "Gray value of first pixel:" << (uint32_t)pImageBuffer[0] << (uint32_t)pImageBuffer[1]<<std::endl;

        size_t width = ptrGrabResult->GetWidth();
        size_t height = ptrGrabResult->GetHeight();

        const uint8_t* pImageBuffer = static_cast<const uint8_t*>(ptrGrabResult->GetBuffer());

        for (size_t y = 0; y < height; ++y)
        {
            for (size_t x = 0; x < width; ++x)
            {
                // satır başına width kadar piksel var
                uint8_t pixelValue = pImageBuffer[y * width + x];

                // Örnek: konsola yaz
                std::cout << static_cast<uint32_t>(pixelValue) << " ";
            }
            std::cout << std::endl;
        }

    }
    else
    {
        std::cout << "Error: "<< std::hex << ptrGrabResult->GetErrorCode() << std::dec << " "<< ptrGrabResult->GetErrorDescription() <<std::endl;
    }
}
