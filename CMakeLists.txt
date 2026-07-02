cmake_minimum_required(VERSION 3.16)
project(TrafficLight VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOMOC ON)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Quick)

qt_add_executable(appTrafficLight
    main.cpp
    trafficlightmodel.h
    trafficlightmodel.cpp
)

qt_add_qml_module(appTrafficLight
    URI TrafficLight
    VERSION 1.0
    QML_FILES Main.qml
    SOURCES trafficlightviewmodel.h trafficlightviewmodel.cpp

)

target_link_libraries(appTrafficLight
    PRIVATE Qt6::Quick
)
