#include "../header/Logger.h" // 로거 헤더만 포함하면 준비 끝!

int main() {
    LOG_INFO("헤더와 소스 분리 성공!");
    LOG_WARN("이제 코드가 훨씬 깔끔해졌습니다.");
    LOG_ERROR("디버깅이 한결 수월해지겠네요.");
    
    return 0;
}
