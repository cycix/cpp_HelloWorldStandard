
#ifndef MainWindow_hGuard
#define MainWindow_hGuard

#include <gtkmm.h>				// GTKmm 라이브러리 헤더 파일
#include "../core/HelloWorld.h"	// HelloWorld 기능 클래스 헤더 파일

// 메인 윈도우 클래스
// Gtk::Window를 상속받아 GTK 메인 윈도우 기능을 사용
class clsWndMain : public Gtk::Window
{
public:
	// 생성자
	// explicit: 컴파일러의 암시적 형 변환에 의한 객체 생성을 방지
	// app: GTK 애플리케이션 객체를 참조 형태로 전달받음
	explicit clsWndMain(
		const Glib::RefPtr<Gtk::Application>& app
	);

private:
	// 애플리케이션
	// GTK 애플리케이션 객체를 참조하는 스마트 포인터
	// 애플리케이션 종료 등의 기능에 사용
	Glib::RefPtr<Gtk::Application> app;

	// 컨테이너
	// rootBox: 전체 위젯을 배치하는 최상위 컨테이너
	// contentBox: 라벨과 클릭 버튼을 배치하는 컨테이너
	Gtk::Box rootBox;
	Gtk::Box contentBox;

	// UI 위젯
	// label: HelloWorld 문자열을 표시하는 라벨
	// buttonClick: 메시지 표시 기능을 실행하는 버튼
	// buttonExit: 애플리케이션을 종료하는 버튼
	Gtk::Label label;
	Gtk::Button buttonClick;
	Gtk::Button buttonExit;

	// 기능 클래스
	// HelloWorld 클래스의 객체
	// 버튼 클릭 시 메시지 창을 표시하는 기능을 담당
	clsHelloWorld helloWorld;

	void onButtonClick();// 클릭 버튼 누르면 호출
	void onButtonExit();// 종료 버튼 누르면 호출
};

#endif // MAINWINDOW_H
