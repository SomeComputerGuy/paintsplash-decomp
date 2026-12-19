#include "paintsplash.h"
#include "g_globals.h"

static void func_025A3CAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A3CAC, void, arg0);
    gabi::call<s32>(0x025C2CD0, (s32)g_100B5F2C.get(), arg0);
}

VERIFY(0x025A3CAC, func_025A3CAC);
