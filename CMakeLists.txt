cmake_minimum_required(VERSION 3.5)
project(proyecto-salud)

set(CMAKE_CXX_STANDARD 17)

find_package(Qt5 COMPONENTS Widgets Sql Charts REQUIRED)

set(SRC_DIR ${CMAKE_SOURCE_DIR}/src)
set(UI_DIR  ${CMAKE_SOURCE_DIR}/ui)

set(SOURCES
    ${SRC_DIR}/main.cpp
    ${SRC_DIR}/AddRecordDialog.cpp
    ${SRC_DIR}/ChartWindow.cpp
    ${SRC_DIR}/CSVExporter.cpp
    ${SRC_DIR}/DatabaseManager.cpp
    ${SRC_DIR}/HealthAnalyzer.cpp
    ${SRC_DIR}/HealthRecord.cpp
    ${SRC_DIR}/LoginWindow.cpp
    ${SRC_DIR}/MainWindow.cpp
    ${SRC_DIR}/User.cpp
)

set(HEADERS
    ${SRC_DIR}/AddRecordDialog.h
    ${SRC_DIR}/ChartWindow.h
    ${SRC_DIR}/CSVExporter.h
    ${SRC_DIR}/DatabaseManager.h
    ${SRC_DIR}/HealthAnalyzer.h
    ${SRC_DIR}/HealthRecord.h
    ${SRC_DIR}/LoginWindow.h
    ${SRC_DIR}/MainWindow.h
    ${SRC_DIR}/User.h
)

set(UI_FILES
    ${UI_DIR}/addrecord.ui
    ${UI_DIR}/login.ui
    ${UI_DIR}/mainwindow.ui
)

qt5_wrap_ui(UI_HEADERS ${UI_FILES})
qt5_wrap_cpp(MOC_SOURCES ${HEADERS})

add_executable(proyecto-salud
    ${SOURCES}
    ${HEADERS}
    ${UI_HEADERS}
    ${MOC_SOURCES}
)

target_link_libraries(proyecto-salud Qt5::Widgets Qt5::Sql Qt5::Charts)
