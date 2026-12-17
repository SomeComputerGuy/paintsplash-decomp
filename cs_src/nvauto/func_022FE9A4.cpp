#include "paintsplash.h"

static void func_022FE9A4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022FE9A4, void, arg0, arg1, arg2);
    s32 temp_r3;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 0x28);
    if (temp_r12 != 0u) {
        if (gabi::load<s32>(gabi::load<u32>(temp_r12 + 4)) == 0) {
            gabi::call<s32>(0x022FE7BC, arg0, gabi::call<s32>(0x022FE93C));
        }
        temp_r3 = gabi::call<s32>(0x022FD3FC, arg0, arg1);
        if (temp_r3 != 0) {
            gabi::store<s8>(temp_r3 + 0xC, (s8)arg2);
        }
    }
}

VERIFY(0x022FE9A4, func_022FE9A4);
