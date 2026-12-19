#include "paintsplash.h"

static void func_022F7450(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F7450, void, arg0);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r7;
    s32 var_r11;
    s32 var_r31;
    s32 var_r9;
    u8 temp_r4;
    u8 temp_r4_2;
    u32 temp_r12;
    u32 temp_r29;
    u32 temp_r5;
    u32 var_r3;

    temp_r12 = gabi::load<u32>(arg0);
    temp_r7 = gabi::load<s32>(temp_r12 + 0x58); var_r31 = 0;
    if (temp_r7 != 0) {
        var_r31 = (s32)(temp_r12 + 0x58 + temp_r7);
    }
    gabi::call<void>(0x026A56E4, var_r31);
    gabi::call<void>(0xC0005058, arg0 + 4);
    if (gabi::load<u32>(arg0 + 0x30) != 0u) {
        temp_r5 = gabi::load<u32>(arg0);
        temp_r0 = gabi::load<s32>(temp_r5 + 0x50); var_r3 = 0u;
        if (temp_r0 != 0) {
            var_r3 = temp_r5 + 0x50 + temp_r0;
        }
        temp_r3 = gabi::call<s32>(0x026A117C, (s32)var_r3, 0x10034F10);
        temp_r29 = gabi::load<u32>(arg0 + 0x30); temp_r0_2 = gabi::load<s32>(var_r31 + 0x30); var_r9 = 0; temp_r30 = var_r31 + 0x30;
        if (temp_r0_2 != 0) {
            var_r9 = temp_r30 + temp_r0_2;
        }
        temp_r31 = temp_r3 * 4;
        temp_r4 = gabi::load<u8>(var_r9 + temp_r31);
        if ((s8)temp_r4 > 0) {
            gabi::call<void>(0x026A3518, (s32)temp_r29, (s32)(s8)temp_r4, gabi::load<s32>(temp_r29 + 0x18));
        }
        var_r11 = 0;
        if (gabi::load<s32>(var_r31 + 0x30) != 0) {
            var_r11 = temp_r30 + gabi::load<s32>(var_r31 + 0x30);
        }
        temp_r4_2 = gabi::load<u8>(var_r11 + temp_r31 + 2);
        if ((s8)temp_r4_2 > 0) {
            gabi::call<void>(0x026A3554, (s32)temp_r29, (s32)(s8)temp_r4_2, gabi::load<s32>(temp_r29 + 0x18));
        }
    }
}

VERIFY(0x022F7450, func_022F7450);
