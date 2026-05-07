#include "EmptyApp.h"
#include "EmptyFrame.h"

wxIMPLEMENT_APP(EmptyApp);

bool EmptyApp::OnInit()
{
    if (!wxApp::OnInit())
        return false;

    EmptyFrame *frame = new EmptyFrame();
    frame->Show(true);
    return true;
}
