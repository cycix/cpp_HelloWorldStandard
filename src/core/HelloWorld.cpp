
#include "HelloWorld.h"  // HelloWorld 클래스 헤더 파일
#include "../lib/libCommon.h"

// 생성자
// HelloWorld 객체가 생성될 때 호출
HelloWorld::HelloWorld()
{
}

// 메시지 팝업 표시 함수
void HelloWorld::showMessage(Gtk::Window& parent)
{
    // 팝업 클래스 객체 생성
    wndPopUp popup;

    // 공통 팝업 클래스의 메시지 표시 함수 호출
    popup.showMessage(parent, "클릭했다.");
}
