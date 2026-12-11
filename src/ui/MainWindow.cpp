
#include "MainWindow.h"  // MainWindow 클래스 헤더 파일

// MainWindow 클래스 생성자
// application: GTK 애플리케이션 객체를 상수 참조로 전달받음
MainWindow::MainWindow(
	const Glib::RefPtr<Gtk::Application>& application
)
	// 멤버 변수 초기화 목록
	// 생성자 본문이 실행되기 전에 멤버 변수들을 초기화
	: app(application),
	// 애플리케이션 객체 저장
	rootBox(Gtk::ORIENTATION_VERTICAL, 10),
	// 수직 방향 컨테이너 생성, 위젯 간격 15
	contentBox(Gtk::ORIENTATION_HORIZONTAL, 10),
	// 수평 방향 컨테이너 생성, 위젯 간격 15
	label("HelloWorld"),
	// 라벨 초기 문자열 설정
	buttonClick("클릭하세요"),
	buttonExit("종료")

{
	// 윈도우 설정
	set_title("HelloWorld");		// 윈도우 제목 설정
	set_default_size(300, 100);		// 윈도우 기본 크기 설정 (너비, 높이)
	set_position(Gtk::WIN_POS_CENTER);// 화면 중앙에 윈도우 배치
	set_resizable(false);//창 크기조절 비활성화

	// 여백 설정
	rootBox.set_margin_start(10);	// 왼쪽 여백 설정
	rootBox.set_margin_end(10);		// 오른쪽 여백 설정
	rootBox.set_margin_top(10);		// 위쪽 여백 설정
	rootBox.set_margin_bottom(10);	// 아래쪽 여백 설정

	// 콘텐츠 배치
	// 라벨을 콘텐츠 컨테이너에 추가하고 남은 공간을 확장하여 사용
	contentBox.pack_start(label, Gtk::PACK_EXPAND_WIDGET);

	// 클릭 버튼을 콘텐츠 컨테이너에 추가하고 필요한 공간만 사용
	contentBox.pack_start(buttonClick, Gtk::PACK_SHRINK);

	// 전체 배치
	// 콘텐츠 컨테이너를 rootBox의 시작 부분에 배치하고 확장
	rootBox.pack_start(contentBox, Gtk::PACK_EXPAND_WIDGET);

	// 종료 버튼을 rootBox의 끝 부분에 배치
	rootBox.pack_end(buttonExit, Gtk::PACK_SHRINK);

	// 메인 윈도우에 최상위 컨테이너 추가
	add(rootBox);

	// 버튼 이벤트 연결
	// 클릭 버튼을 누르면 onButtonClick() 함수 호출
	// signal_clicked(버튼 클릭 신호), connect(이벤트와 함수 연결)
	// *this(현재 MainWindow 객체), &MainWindow::onButtonClick(연결할 멤버함수)
	buttonClick.signal_clicked().connect(
		sigc::mem_fun(*this, &MainWindow::onButtonClick)
	);

	// 종료 버튼을 누르면 onButtonExit() 함수 호출
	buttonExit.signal_clicked().connect(
		sigc::mem_fun(*this, &MainWindow::onButtonExit)
	);

	// 메인 윈도우에 포함된 모든 자식 위젯 표시
	show_all_children();
}

// 클릭 버튼 이벤트 처리 함수
void MainWindow::onButtonClick()
{
	// HelloWorld 클래스의 메시지 표시 함수 호출
	// *this: 현재 MainWindow 객체를 부모 윈도우로 전달
	helloWorld.showMessage(*this);
}

// 종료 버튼 이벤트 처리 함수
void MainWindow::onButtonExit()
{
	// GTK 애플리케이션 종료
	app->quit();
}
