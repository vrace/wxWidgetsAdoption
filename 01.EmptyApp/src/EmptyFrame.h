#ifndef EMPTY_FRAME_H
#define EMPTY_FRAME_H

#include <wx/wx.h>

class EmptyFrame : public wxFrame
{
public:
    EmptyFrame();
    void OnPaint(wxPaintEvent &event);
    wxDECLARE_EVENT_TABLE();
};

#endif // EMPTY_FRAME_H
