#include "paintsplash.h"

static void func_022DB4C0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022DB4C0, void, arg0, arg1, arg2);
    u32 temp_r31;
    u32 temp_r30;

    temp_r30 = gabi::load<u32>(arg1); temp_r31 = gabi::load<u32>(arg1 + 4);
    if (temp_r30 == 0u || gabi::load<u32>(temp_r30 + 8) != temp_r31 || arg2 != 0) {
        gabi::call<void>(0x022DA6F8, arg0, 1);
        gabi::store<u32>(arg0 + 0xA58, temp_r30); gabi::store<u32>(arg0 + 0xA5C, temp_r31); gabi::store<s8>(arg0 + 0xA61, (s8)1);
    }
}

VERIFY(0x022DB4C0, func_022DB4C0);
