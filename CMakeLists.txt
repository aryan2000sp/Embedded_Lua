cmake_minimum_required(VERSION 3.23)

project(Lua_Embedding)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


add_executable(lua_embedding)
target_sources(lua_embedding
  PRIVATE
    ./src/main.c
)
target_link_libraries(lua_embedding 
  PRIVATE lua m dl
)
