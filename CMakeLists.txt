cmake_minimum_required(VERSION 3.19)
project(ScreenRecorderApplication LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

qt_add_executable(ScreenRecorderApplication
    WIN32 MACOSX_BUNDLE
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    appManager.cpp
    videoRecorder.cpp
)

target_link_libraries(ScreenRecorderApplication
    PRIVATE
        Qt::Core
        Qt::Widgets
)

install(TARGETS ScreenRecorderApplication
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET ScreenRecorderApplication
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
