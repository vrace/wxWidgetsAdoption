#ifndef EMPTY_APP_H
#define EMPTY_APP_H

#include <wx/wx.h>

class EmptyApp : public wxApp
{
public:
    virtual bool OnInit() override;
};

wxDECLARE_APP(EmptyApp);

#endif // EMPTY_APP_H
