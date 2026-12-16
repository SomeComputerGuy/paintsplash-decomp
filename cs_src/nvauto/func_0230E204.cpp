#include "paintsplash.h"

static void func_0230E204(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230E204, void, arg0);
    if (gabi::call<s32>(0x02301F88, gabi::call<s32>(0x02306A78, arg0)) == 0) {
        gabi::call<s32>(0x02306A68, arg0, 0xB);
    }
}

VERIFY(0x0230E204, func_0230E204);
