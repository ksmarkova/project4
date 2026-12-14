cmake_minimum_required(VERSION 3.16)
project(Shop)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_MSVC_RUNTIME_LIBRARY
    "MultiThreaded$<$<CONFIG:Debug>:Debug>"
)
add_executable(shop
    main.cpp
    logging.cpp
    shop_base.cpp
    shop_commands.cpp
    shop_facade.cpp
    shop_orders.cpp
    tests.cpp
)

enable_testing()
