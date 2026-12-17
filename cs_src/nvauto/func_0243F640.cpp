#include "paintsplash.h"

static void func_0243F640(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0243F640, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0262E8A4, gabi::load<s32>(0x100B5F74u), 0x10047D60, 0);
    gabi::store<s32>(arg0 + 0x48, temp_r3);
    gabi::call<s32>(0x0262FC28, arg0 + 0x50, temp_r3, gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x10047D58), 0x10047D68);
    gabi::call<s32>(0x026300E0, arg0 + 0x50);
}

VERIFY(0x0243F640, func_0243F640);
