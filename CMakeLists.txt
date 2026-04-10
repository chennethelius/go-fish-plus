cmake_minimum_required(VERSION 3.21)
project(go_fish_plus LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(go_fish
    src/main.cpp
    src/model/Card.cpp
    src/model/Deck.cpp
    src/model/Player.cpp
    src/model/Game.cpp
    src/ui/MainWindow.cpp
    src/ui/SetupDialog.cpp
    src/ui/GameView.cpp
)

target_include_directories(go_fish PRIVATE src)
target_link_libraries(go_fish PRIVATE Qt6::Widgets)
