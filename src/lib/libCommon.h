
#ifndef LIBCOMMON_H
#define LIBCOMMON_H

#include <gtkmm.h>

// 공통 팝업 기능 클래스
class wndPopUp
{
public:
    // 메시지 팝업 표시 함수
    // parent: 팝업의 부모 윈도우
    void showMessage(
        Gtk::Window& parent,
        const Glib::ustring& message);
};

#endif // LIBCOMMON_H

