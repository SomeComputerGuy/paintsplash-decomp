#include "paintsplash.h"

static void func_023337D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023337D4, void, arg0);
    u32 temp_r3_2;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x023205E4, arg0);
    gabi::store<s32>(temp_r3 + 0xC, 0);
    gabi::store<s32>(temp_r3 + 8, 0);
    gabi::store<s32>(temp_r3 + 4, 0);
    gabi::store<s32>(temp_r3, 0);
    if (gabi::call<s32>(0x023212A8, arg0) == 0) {
        gabi::store<s32>(temp_r3, 3);
        return;
    }
    gabi::store<s32>(temp_r3 + 8, gabi::call<s32>(0x022677F8, gabi::call<s32>(0x023212A8, arg0)));
    gabi::store<s32>(temp_r3 + 0xC, gabi::call<s32>(0x02267810, gabi::call<s32>(0x023212A8, arg0)));
    temp_r3_2 = (u32)gabi::call<s32>(0x0231B2BC, arg0);
    gabi::store<s32>(temp_r3_2, gabi::load<s32>(temp_r3_2) | 0x20);
}

VERIFY(0x023337D4, func_023337D4);
