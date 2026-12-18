#include "paintsplash.h"

static void func_0219E610(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0219E610, void, arg0);
    u32 temp_r11;
    s32 callRet0;
    s32 callRet1;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 2) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0);
        }
        if ((s32)gabi::load<u8>(arg0 + 0x2C4D) != 0) {
            temp_r11 = gabi::load<u32>(arg0 + 0x254);
            if (temp_r11 < 3) {
                if (temp_r11 != 1) {
                    if (temp_r11 != 2) {
                        gabi::call<void>(0x0217AE1C, arg0);
                        return;
                    }
                    gabi::call<void>(0x0219C428, arg0);
                    gabi::call<void>(0x0217AE1C, arg0);
                    return;
                }
                callRet0 = gabi::call<s32>(0x021864FC);
                if (callRet0 == 0) {
                    gabi::call<void>(0x021990B8, arg0);
                    gabi::call<void>(0x0217AE1C, arg0);
                    return;
                }
                gabi::call<void>(0x0219A5C8, arg0);
                gabi::call<void>(0x0217AE1C, arg0);
                return;
            }
            if (temp_r11 >= 4) {
                if (temp_r11 != 4) {
                    if (temp_r11 != 5) {
                        gabi::call<void>(0x0217AE1C, arg0);
                        return;
                    }
                    gabi::call<void>(0x0219E22C, arg0);
                    goto block_20;
                }
                callRet1 = gabi::call<s32>(0x021864FC);
                if (callRet1 == 0) {
                    gabi::call<void>(0x0219CCA4, arg0);
                    gabi::call<void>(0x0217AE1C, arg0);
                    return;
                }
                goto block_20;
            }
            gabi::call<void>(0x0219C51C, arg0);
            gabi::call<void>(0x0217AE1C, arg0);
            return;
        }
block_20:
        gabi::call<void>(0x0217AE1C, arg0);
    }
}

VERIFY(0x0219E610, func_0219E610);
