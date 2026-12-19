#include "paintsplash.h"

static void func_02335348(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02335348, void, arg0, arg1);
    u32 temp_r3_2;
    s32 temp_r11;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x0232B844, arg1);
    callRet0 = gabi::call<s32>(0x0225B5D8, arg1);
    temp_r11 = gabi::load<s32>(callRet0 + 0xC);
    if ((temp_r11 == 1 || temp_r11 == 2) && !(gabi::load<u32>(gabi::call<s32>(0x0231B2BC, arg1) + 4) >> 0x16 & 1) && gabi::call<s32>(0x023341FC, arg1) != 0) {
        temp_r3 = (u32)gabi::call<s32>(0x02204100, 0);
        if (gabi::load<s32>(temp_r3 + 0x34) != 0 && !(gabi::load<u32>(gabi::call<s32>(0x0225B5D8, arg1) + 0x18) >> 0x11 & 1)) {
            gabi::call<void>(0x02265704, arg1);
            callRet1 = gabi::call<s32>(0x021DF4E0, (s32)gabi::cpu->r[3], gabi::load<s32>(temp_r3 + 0x34));
            if (callRet1 != 0) {
                gabi::call<void>(0x02334180, gabi::load<s32>(0x100B5178u), 3, arg1, 0);
                temp_r3_2 = (u32)gabi::call<s32>(0x0231B2BC, arg1);
                gabi::store<s32>(temp_r3_2, gabi::load<s32>(temp_r3_2) | 0x40);
            }
        }
    }
}

VERIFY(0x02335348, func_02335348);
