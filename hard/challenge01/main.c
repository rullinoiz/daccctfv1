#include <sys/types.h>
#include <unistd.h>
#include <sys/sysctl.h>
#include <assert.h>

// extern "C" {
#include "lua/lua.h"
#include "lua/lualib.h"
#include "lua/lauxlib.h"
// }

static char script[] = "return {flag = \"im a flag\", printGreeting = function() print(\"hello i am not a flag\") end}";

lua_State* luaState;

#ifdef __MACH__
static bool AmIBeingDebugged(void)
    // Returns true if the current process is being debugged (either
    // running under the debugger or has a debugger attached post facto).
{
    int                 junk;
    int                 mib[4];
    struct kinfo_proc   info;
    size_t              size;

    // Initialize the flags so that, if sysctl fails for some bizarre
    // reason, we get a predictable result.

    info.kp_proc.p_flag = 0;

    // Initialize mib, which tells sysctl the info we want, in this case
    // we're looking for information about a specific process ID.

    mib[0] = CTL_KERN;
    mib[1] = KERN_PROC;
    mib[2] = KERN_PROC_PID;
    mib[3] = getpid();

    // Call sysctl.

    size = sizeof(info);
    junk = sysctl(mib, sizeof(mib) / sizeof(*mib), &info, &size, NULL, 0);
    assert(junk == 0);

    // We're being debugged if the P_TRACED flag is set.

    return ( (info.kp_proc.p_flag & P_TRACED) != 0 );
}
#endif

static void setuplua()
{
    luaState = luaL_newstate();
    luaL_openlibs(luaState);
}

static void runPrint()
{
    // luaL_loadbufferx(luaState, script, sizeof(script), "script", "t");
    luaL_dostring(luaState, script);

    lua_getfield(luaState, 1, "flag");
    lua_getfield(luaState, -2, "printGreeting");
    printf("%s\n", lua_tostring(luaState, -2));
    // lua_pop(luaState, 1);

    lua_call(luaState, 0, 0);

    // lua_settop(luaState, -1);
}

int main() {
    // if (AmIBeingDebugged())
    // {
    //     printf("debugga detected\n");
    //     return 0;
    // }
    setuplua();
    runPrint();

    pause();

    return 0;
}
