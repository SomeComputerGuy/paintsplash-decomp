#include "paintsplash.h"

static void func_0230BB94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230BB94, void, arg0);
    gabi::call<s32>(0x022FCAB0, gabi::call<s32>(0x02306A78, arg0));
    if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, arg0), 0xA, 0) != 0) {
        gabi::store<s32>(arg0 + 0xC, 4);
        gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(0x100361A8u));
        return;
    }
    gabi::call<s32>(0x02306A68, arg0, 0);
}

VERIFY(0x0230BB94, func_0230BB94);
