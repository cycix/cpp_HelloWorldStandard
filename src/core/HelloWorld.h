
#ifndef HELLOWORLD_H
#define HELLOWORLD_H

#include <gtkmm.h>  // GTKmm 라이브러리 헤더 파일

// HelloWorld 기능 클래스
// 메시지 대화상자 표시 기능을 담당
class HelloWorld
{
public:
    // 생성자
    // HelloWorld 객체가 생성될 때 호출
    HelloWorld();

    // 메시지 팝업 표시 함수
    // parent: 메시지 대화상자의 부모 윈도우
    // Gtk::Window 참조를 전달받아 부모 윈도우와 대화상자를 연결
    void showMessage(Gtk::Window& parent);
};

#endif // HELLOWORLD_H
