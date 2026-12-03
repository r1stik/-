cmake_minimum_required(VERSION 3.16)
project(GrasQuotes LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)
add_executable(GrasQuotes main.cpp)
target_link_libraries(GrasQuotes PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)
add_custom_command(TARGET GrasQuotes POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
    "${CMAKE_CURRENT_SOURCE_DIR}/quotes.txt" "$<TARGET_FILE_DIR:GrasQuotes>/quotes.txt")
