cmake_minimum_required(VERSION 3.19)
project(WorkingWithObjects LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(WorkingWithObjects
    main.cpp
    test.h test.cpp
)

target_link_libraries(WorkingWithObjects
    PRIVATE
        Qt::Core
)

install(TARGETS WorkingWithObjects
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
