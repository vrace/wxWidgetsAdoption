#include "EmptyFrame.h"

wxBEGIN_EVENT_TABLE(EmptyFrame, wxFrame)
    EVT_PAINT(EmptyFrame::OnPaint)
wxEND_EVENT_TABLE()

EmptyFrame::EmptyFrame()
    : wxFrame(nullptr, wxID_ANY, "Empty Application", wxDefaultPosition, wxSize(400, 300))
{
}

void EmptyFrame::OnPaint(wxPaintEvent &event)
{
    wxPaintDC dc(this);
    dc.DrawText("Hello there!", 10, 10);
}
