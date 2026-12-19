#include "paintsplash.h"

static void func_023EB8B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023EB8B8, void, arg0);
    u32 var_r8;
    s32 temp_r7;
    s32 var_ctr;
    s32 var_r12;
    u32 temp_r11_4;
    u32 temp_r11_5;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r11_3;
    u32 var_r9;
    s32 callRet0;

    temp_r7 = gabi::load<s32>(arg0 + 0x18);
    if (temp_r7 + gabi::load<s32>(arg0 + 0x1C) + gabi::load<s32>(arg0 + 0x20) != 0) {
        temp_r11 = gabi::load<u32>(arg0 + 0x24);
        if (temp_r11 != 0u) {
            gabi::store<s32>(temp_r11 + 0x18, gabi::load<s32>(temp_r11 + 0x18) + temp_r7);
            temp_r11_2 = gabi::load<u32>(arg0 + 0x24);
            gabi::store<s32>(temp_r11_2 + 0x1C, gabi::load<s32>(temp_r11_2 + 0x1C) + gabi::load<s32>(arg0 + 0x1C));
            temp_r11_3 = gabi::load<u32>(arg0 + 0x24);
            gabi::store<s32>(temp_r11_3 + 0x20, gabi::load<s32>(temp_r11_3 + 0x20) + gabi::load<s32>(arg0 + 0x20));
            temp_r11_4 = 1 - gabi::load<u32>(arg0 + 0x110); var_r12 = arg0 + 0x78; var_ctr = 0x13; var_r8 = (u32)(arg0 + 0x28);
            gabi::store<u32>(arg0 + 0x110, temp_r11_4); var_r9 = var_r12 + temp_r11_4 * 0x4C - 4;
        } else {
            gabi::call<void>(0x023EB778, arg0);
            callRet0 = gabi::call<s32>(0x023EB558, (s32)gabi::cpu->r[3], gabi::load<s32>(arg0 + 0x18), gabi::load<s32>(arg0 + 0x1C), gabi::load<s32>(arg0 + 0x20));
            if (callRet0 == 0) {
                gabi::store<s32>(arg0 + 0xC, 0); gabi::store<s32>(arg0 + 8, 0); gabi::store<s32>(arg0 + 4, 0); gabi::store<s32>(arg0, 0); gabi::store<s32>(arg0 + 0x20, 0); gabi::store<s32>(arg0 + 0x1C, 0); gabi::store<s32>(arg0 + 0x18, 0); gabi::store<s32>(arg0 + 0x14, 0); gabi::store<s32>(arg0 + 0x10, 0);
            }
            temp_r11_5 = 1 - gabi::load<u32>(arg0 + 0x110); var_ctr = 0x13; var_r12 = arg0 + 0x78; var_r8 = (u32)(arg0 + 0x28);
            var_r9 = var_r12 + temp_r11_5 * 0x4C - 4; gabi::store<u32>(arg0 + 0x110, temp_r11_5);
        }
        do {
            var_r8 += 4;
            gabi::store<s32>(var_r9 + 4, gabi::load<s32>(var_r8));
            var_r9 += 4;
            var_ctr -= 1;
        } while (var_ctr != 0);
        gabi::call<void>(0xC0004F70, 0x40, (s32)(var_r12 + gabi::load<u32>(arg0 + 0x110) * 0x4C), 0x4C, (s32)gabi::cpu->r[6]);
    }
}

VERIFY(0x023EB8B8, func_023EB8B8);
