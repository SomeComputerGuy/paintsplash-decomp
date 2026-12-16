#include "paintsplash.h"

static void func_0230B0DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230B0DC, void, arg0);
    if (gabi::call<s32>(0x02301F88, gabi::call<s32>(0x02306A78, arg0)) == 0) {
        gabi::call<s32>(0x02306A68, arg0, 6);
    }
}

VERIFY(0x0230B0DC, func_0230B0DC);
