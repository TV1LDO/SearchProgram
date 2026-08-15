cmake_minimum_required(VERSION 3.19)
project(SearchProgram LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

qt_add_executable(SearchProgram
    WIN32 MACOSX_BUNDLE
    main.cpp
    searchprogram.cpp
    searchprogram.h
    searchprogram.ui
)

target_link_libraries(SearchProgram
    PRIVATE
        Qt::Core
        Qt::Widgets
)

install(TARGETS SearchProgram
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET SearchProgram
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
