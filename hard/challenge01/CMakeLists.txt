cmake_minimum_required(VERSION 4.1)
project(challenge03 C)

set(CMAKE_C_STANDARD 23)

#find_package(OpenGL REQUIRED)
#find_package(GLUT REQUIRED)

file(GLOB sourcefiles CONFIGURE_DEPENDS "lua/*.h" "lua/*.c")

add_executable(challenge03 "main.c" ${sourcefiles})
#target_link_libraries(challenge03 ${OPENGL_LIBRARIES})
#target_link_libraries(challenge03 ${GLUT_LIBRARIES})
#target_link_libraries(challenge03 "-framework IOKit")
#target_link_libraries(challenge03 ${CMAKE_CURRENT_SOURCE_DIR}/lib/libraylib.a)
