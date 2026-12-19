#include "paintsplash.h"

static void func_022C1EFC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C1EFC, void, arg0, arg1);
    s32 temp_cr0_lt;
    s32 temp_cr0_lt_2;
    u32 temp_r0;
    u32 temp_r10;
    u32 temp_r10_2;
    u32 temp_r11;
    s32 callRet0;

    if ((s32)gabi::load<u8>(arg1 + 8) != 0 && gabi::call<s32>(0x022C6FCC, gabi::load<s32>(0x100B5F18u)) != 0 && gabi::call<s32>(0x025DDDF4) == 0) {
        temp_r0 = gabi::load<u32>(arg1 + 0xC); temp_r11 = gabi::load<u32>(arg1 + 4) + 1;
        temp_cr0_lt = temp_r11 < temp_r0; gabi::store<u32>(arg1 + 4, temp_r11);
        if (temp_cr0_lt == 0) {
            if (temp_r11 - temp_r0 < gabi::load<u32>(arg1 + 0x10)) {
                temp_r10 = gabi::load<u32>(arg1 + 0x18);
                if (temp_r10 == gabi::load<u32>(arg1 + 0x1C)) {
                    gabi::call<void>(0x0225D560, arg0);
                } else if (temp_r10 == gabi::load<u32>(arg1 + 0x20)) {
                    gabi::call<void>(0x0225D57C, arg0);
                }
            } else {
                gabi::call<void>(0x0225D560, arg0);
                gabi::call<void>(0x022C120C, gabi::load<s32>(0x100B4EF4u), 0xD, arg0, 0);
            }
            temp_r10_2 = gabi::load<u32>(arg1 + 0x18) + 1;
            temp_cr0_lt_2 = temp_r10_2 < gabi::load<u32>(arg1 + 0x14);
            gabi::store<u32>(arg1 + 0x18, temp_r10_2);
            if (temp_cr0_lt_2 == 0) {
                gabi::store<u32>(arg1 + 0x18, 0u);
            }
        }
    } else {
        callRet0 = gabi::call<s32>(0x0225D498, arg0);
        if (callRet0 == 0) {
            gabi::call<void>(0x0225D57C, arg0);
        }
    }
}

VERIFY(0x022C1EFC, func_022C1EFC);
