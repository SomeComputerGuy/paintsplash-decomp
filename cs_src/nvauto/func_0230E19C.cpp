#include "paintsplash.h"

static void func_0230E19C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230E19C, void, arg0);
    if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, arg0), 0xD, 0) != 0) {
        gabi::store<s32>(arg0 + 0xC, 0xA);
        return;
    }
    gabi::call<s32>(0x02306A68, arg0, 0xB);
}

VERIFY(0x0230E19C, func_0230E19C);
