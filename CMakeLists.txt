cmake_minimum_required(VERSION 3.20)

project(PaperEngine)

file(GLOB_RECURSE PAPERENGINE_SOURCES CONFIGURE_DEPENDS
    "src/paper/*.cpp"
)

file(GLOB_RECURSE GAME_SOURCES CONFIGURE_DEPENDS
    "src/game/*.cpp"
)

file(GLOB_RECURSE THIRDPARTY_SOURCES CONFIGURE_DEPENDS
    "thirdparty/*.c"
    "thirdparty/*.cpp"
)

add_library(thirdparty STATIC ${THIRDPARTY_SOURCES})

add_library(PaperEngine STATIC ${PAPERENGINE_SOURCES})

add_executable(GAME ${GAME_SOURCES})

add_custom_command(TARGET GAME POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/glfw/lib-mingw-w64/glfw3.dll"
        "$<TARGET_FILE_DIR:GAME>"
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        "${CMAKE_CURRENT_SOURCE_DIR}/src/paper/shaders"
        "$<TARGET_FILE_DIR:GAME>/src/paper/shaders"
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        "${CMAKE_CURRENT_SOURCE_DIR}/src/game/assets"
        "$<TARGET_FILE_DIR:GAME>/src/game/assets"
)

target_include_directories(thirdparty
    PRIVATE
        "${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/glad/include"
)

target_include_directories(PaperEngine
    PRIVATE
        "${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/glfw/include"
        "${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/glad/include"
        "${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/"
)

target_include_directories(GAME
    PRIVATE
        "${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/glad/include"
        "${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/glfw/include"
        "${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/"
)

target_link_libraries(PaperEngine
    PRIVATE
        thirdparty
        "${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/glfw/lib-mingw-w64/libglfw3dll.a"
)

target_link_libraries(GAME
    PRIVATE
        PaperEngine
)
