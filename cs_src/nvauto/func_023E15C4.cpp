#include "paintsplash.h"

static void func_023E15C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023E15C4, void, arg0, arg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02398D30, gabi::load<s32>(0x48B450 + arg0));
    gabi::store<s32>(temp_r3 + 0x2740, gabi::load<s32>(arg1));
    gabi::store<s32>(temp_r3 + 0x2744, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(temp_r3 + 0x2748, gabi::load<s32>(arg1 + 8));
}

VERIFY(0x023E15C4, func_023E15C4);
