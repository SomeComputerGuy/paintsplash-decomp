#include "paintsplash.h"

static void func_0230B2F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230B2F8, void, arg0);
    if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, arg0), 9, 0) != 0) {
        gabi::call<s32>(0x0230B2F0, arg0, 1);
        return;
    }
    gabi::call<s32>(0x02306A68, arg0, 0xC);
}

VERIFY(0x0230B2F8, func_0230B2F8);
