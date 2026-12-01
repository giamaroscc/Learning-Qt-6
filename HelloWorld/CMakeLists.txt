cmake_minimum_required(VERSION 3.19)
project(Qt6Files LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(Qt6Files
    main.cpp
)

target_link_libraries(Qt6Files
    PRIVATE
        Qt::Core
)

install(TARGETS Qt6Files
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
