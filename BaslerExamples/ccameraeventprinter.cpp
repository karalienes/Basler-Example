#include "ccameraeventprinter.h"

void Pylon::CCameraEventPrinter::OnCameraEvent(CInstantCamera &camera, intptr_t userProvidedId, GenApi::INode *pNode)
{
    {
        std::cout << "OnCameraEvent event for device " << camera.GetDeviceInfo().GetModelName() << std::endl;
        std::cout << "User provided ID: " << userProvidedId << std::endl;
        std::cout << "Event data node name: " << pNode->GetName() << std::endl;
        CParameter value( pNode );
        if (value.IsValid())
        {
            std::cout << "Event node data: " << value.ToString() << std::endl;
        }
        std::cout << std::endl;
    }
}
