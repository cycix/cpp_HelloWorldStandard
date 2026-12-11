

#include "libCommon.h"

// 메시지 팝업 표시 함수
void wndPopUp::showMessage(
    Gtk::Window& parent,
    const Glib::ustring& message
)
{
    // 메시지 대화상자 생성
    Gtk::MessageDialog dialog(
        parent,                 // 부모 윈도우
        message,       // 표시할 메시지
        false,                  // Markup 사용 여부
        Gtk::MESSAGE_INFO,      // 정보 메시지 유형
        Gtk::BUTTONS_OK,        // 확인 버튼
        true                    // 모달 대화상자
    );

    // 대화상자 제목 설정
    dialog.set_title("알림");

    // 대화상자 표시 및 사용자 응답 대기
    dialog.run();
}
