cmake_minimum_required(VERSION 3.22)
project(BusRouteTracker)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Qt6 kullan (Kit ile uyumlu)
find_package(Qt6 REQUIRED COMPONENTS Core Widgets Multimedia)

# Qt6 için MOC ayarları
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

# Kaynak dosyalar
set(SOURCES
    src/main.cpp
    src/mainwindow.cpp
    src/routemanager.cpp
    src/audiomanager.cpp
    src/bussimulator.cpp
)

# Header dosyalar
set(HEADERS
    src/mainwindow.h
    src/routemanager.h
    src/audiomanager.h
    src/bussimulator.h
)

# Executable oluştur
add_executable(BusRouteTracker ${SOURCES} ${HEADERS})

# Qt6 kütüphanelerini bağla
target_link_libraries(BusRouteTracker 
    Qt6::Core 
    Qt6::Widgets 
    Qt6::Multimedia
)

# Debug bilgileri
message(STATUS "Proje adı: ${PROJECT_NAME}")
message(STATUS "Qt6 sürümü: ${Qt6_VERSION}")
message(STATUS "Kaynak dosyalar: ${SOURCES}")
message(STATUS "Header dosyalar: ${HEADERS}")
