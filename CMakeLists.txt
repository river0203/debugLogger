cmake_minimum_required(VERSION 3.12)

# ==============================================================================
# 1. 프로젝트 설정
# ==============================================================================
# 새 프로젝트를 만들 때마다 아래 'debugLogger' 자리에 원하는 이름을 적어주세요.
project(debugLogger VERSION 1.0 LANGUAGES CXX)

# C++ 표준 설정 (C++17 사용)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ==============================================================================
# 2. 소스 파일 및 헤더 경로 설정
# ==============================================================================
# src 폴더 내부의 모든 C++ 소스 파일을 자동으로 수집합니다.
# CONFIGURE_DEPENDS 덕분에 새 파일이 추가되면 빌드할 때 CMake가 자동으로 감지합니다.
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS
    "src/*.cpp" 
    "src/*.cc" 
    "src/*.cxx"
    "src/*.c"
)

# 안전장치: src 폴더에 소스 파일이 하나도 없으면 빌드를 중단합니다.
if(NOT SOURCES)
    message(FATAL_ERROR "❌ 소스 파일(*.cpp)을 찾지 못했습니다! src 폴더와 내부에 코드가 있는지 확인하세요.")
endif()

# ==============================================================================
# 3. 실행 파일 생성 및 컴파일 옵션
# ==============================================================================
# 수집한 소스 파일들을 모아 프로젝트 이름(debugLogger)으로 실행 파일을 생성합니다.
add_executable(${PROJECT_NAME} ${SOURCES})

# 헤더 파일 경로 지정 (header 또는 include 폴더를 자동으로 탐색)
target_include_directories(${PROJECT_NAME} PRIVATE header include)

# 컴파일 경고 옵션 (Linux/macOS 환경에서 잠재적 버그를 잡아주는 옵션 활성화)
if(NOT MSVC)
    target_compile_options(${PROJECT_NAME} PRIVATE -Wall -Wextra)
endif()
