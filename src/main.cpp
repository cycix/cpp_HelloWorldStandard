/*------------- 진입점 ------------------*/
#include <gtkmm.h>          // GTKmm 라이브러리 헤더 파일
#include "ui/MainWindow.h"  // 메인 윈도우 클래스 헤더 파일

// 프로그램 시작점
// argc(명령행 인수의 개수), argv: 명령행 인수 문자열 배열
int main(int argc, char* argv[])
{
    // GTK 애플리케이션 객체 생성
    // argc, argv: GTK 애플리케이션에 전달할 명령행 인수
    // "com.example.helloworld": 애플리케이션의 고유 식별자
    auto app = Gtk::Application::create(
        argc,
        argv,
        "com.example.helloworld"
    );

    // 메인윈도우 클래스, 객체 생성
    // 생성된 GTK 애플리케이션 객체를 MainWindow에 전달
    clsWndMain window(app);

    // 애플리케이션 실행
    // 메인 윈도우를 표시하고 이벤트 처리 루프 시작
    // 윈도우가 종료되면 실행을 마치고 종료 코드를 반환
    return app->run(window);
}
