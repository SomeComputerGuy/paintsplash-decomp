#include "paintsplash.h"

static u8 func_025DADC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025DADC0, u8, arg0);
    s32 temp_r3;
    u8 var_r31;

    gabi::call<void>(0xC0004650, arg0 + 0x8C);
    temp_r3 = gabi::load<s32>(arg0 + 0x60); var_r31 = gabi::load<u8>(arg0 + 0x79);
    if (temp_r3 != 0) {
        var_r31 |= gabi::call<u8>(0x025DADC0, temp_r3);
    }
    gabi::call<void>(0xC0004658, arg0 + 0x8C);
    return var_r31;
}

VERIFY(0x025DADC0, func_025DADC0);
