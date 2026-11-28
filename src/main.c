#include <lauxlib.h>
#include <lua.h>
#include <lualib.h>
#include <stdio.h>

int main(int argc, char *argv[]) {
  lua_State *L = luaL_newstate();
  printf("Hello Lua in C\n");
  return 0;
}
