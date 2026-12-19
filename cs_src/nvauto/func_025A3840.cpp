#include "paintsplash.h"
#include "g_globals.h"

static void func_025A3840()
{
    PAINTSPLASH_FUNC(0x025A3840, void);
    gabi::call<s32>(0x025C5DDC, (s32)g_100B5F2C.get(), 0);
}

VERIFY(0x025A3840, func_025A3840);
