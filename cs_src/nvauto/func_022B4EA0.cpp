#include "paintsplash.h"

static s32 func_022B4EA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B4EA0, s32, arg0);
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r10;
    u32 temp_r8;
    u32 var_r3;
    u32 var_r3_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    callRet0 = gabi::call<s32>(0x022BBB54, gabi::load<s32>(arg0 + 0xB0));
    if (callRet0 == 0 || gabi::call<s32>(0x025DD4C4) != 0) {
        return 0;
    }
    temp_r11 = (u32)(gabi::load<s32>(arg0 + 0x198) | gabi::load<s32>(arg0 + 0x19C));
    temp_r0 = temp_r11 - 1;
    if (temp_r11 - temp_r0 - !(temp_r0 < temp_r11) != 0) {
        return 1;
    }
    gabi::call<void>(0x022244DC);
    gabi::call<void>(0xC00047A0, arg0 + 0x198, (s32)gabi::cpu->r[4], 0);
    callRet1 = gabi::call<s32>(0x02414A40, arg0 + 0xE0);
    temp_r8 = gabi::load<u32>(gabi::load<u32>(callRet1 + 0xC) + 0x2B8);
    temp_r6 = gabi::load<u32>(temp_r8 + 0x10);
    temp_r7 = temp_r6 - 1; var_r3 = 0u;
    if (temp_r6 - temp_r7 - !(temp_r7 < temp_r6) != 0) {
        var_r3 = temp_r8;
    }
    gabi::call<void>(0x022074F4, (s32)var_r3);
    callRet2 = gabi::call<s32>(0x02414A40, arg0 + 0xE8);
    temp_r10 = gabi::load<u32>(gabi::load<u32>(callRet2 + 0xC) + 0x2B8);
    temp_r12 = gabi::load<u32>(temp_r10 + 0x10);
    temp_r0_2 = temp_r12 - 1; var_r3_2 = 0u;
    if (temp_r12 - temp_r0_2 - !(temp_r0_2 < temp_r12) != 0) {
        var_r3_2 = temp_r10;
    }
    gabi::call<void>(0x02207174, (s32)var_r3_2);
    callRet3 = gabi::call<s32>(0x02414A40, arg0 + 0xC0);
    gabi::call<void>(0x022B066C, gabi::load<s32>(arg0 + 0xB8), callRet3);
    callRet4 = gabi::call<s32>(0x02414A40, arg0 + 0x108);
    gabi::call<void>(0x022B0928, gabi::load<s32>(arg0 + 0xB8), callRet4);
    callRet5 = gabi::call<s32>(0x02414A40, arg0 + 0x168);
    gabi::call<void>(0x022B0AAC, gabi::load<s32>(arg0 + 0xB8), callRet5);
    return 1;
}

VERIFY(0x022B4EA0, func_022B4EA0);
