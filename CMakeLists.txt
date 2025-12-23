cmake_minimum_required(VERSION 3.16)

project(TODO VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

find_package(Qt6 REQUIRED COMPONENTS Core Widgets)

set(HEADERS
    include/mainwindow.h
    include/inputsection.h
    include/listsection.h
    include/statsection.h
    include/todoitem.h
    include/UI_TEMPLATE.h
)
set(SOURCES

    src/main.cpp
    src/inputsection.cpp
    src/mainwindow.cpp
    src/listsection.cpp
    src/statsection.cpp
    src/todoitem.cpp
)

set(RESOURCES
    resources/resources.qrc
)

add_executable(todo_app ${HEADERS} ${SOURCES} ${RESOURCES})

target_include_directories(todo_app PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)

target_link_libraries(todo_app PRIVATE Qt6::Core Qt6::Widgets)
