#include "paintsplash.h"

static void func_02345060(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02345060, void, arg0);
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    u32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0xC00046A0);
    if (gabi::load<s32>(arg0 + 0x2A8) & 0x10) {
        temp_r3 = gabi::load<u32>(arg0 + 0x214);
        temp_r3_2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3, (gabi::load<s32>(arg0 + 0x280) & 0xFFFFFFC0u) + 0x40, gabi::load<s32>(arg0 + 0x210));
        temp_r5 = gabi::load<s32>(arg0 + 0x45C) - 8;
        gabi::store<s32>(arg0 + 0x27C, temp_r3_2);
        gabi::call<void>(0xC0004888, (s32)(temp_r3_2 + (gabi::load<s32>(arg0 + 0x280) - temp_r5 & 0xFFFFFFC0u)), gabi::load<s32>(arg0 + 0x460), temp_r5);
        temp_r5_2 = gabi::load<s32>(arg0 + 0x280);
        temp_r3_3 = gabi::call<s32>(0x0234A5C8, arg0 + 0x3C0, gabi::load<s32>(arg0 + 0x27C), temp_r5_2, (s32)(temp_r5_2 + 8 - gabi::load<s32>(arg0 + 0x45C) & 0xFFFFFFC0u));
        gabi::store<s32>(arg0 + 0x450, temp_r3_3);
        if (temp_r3_3 == 0) {
            goto block_4;
        }
    } else {
        temp_r5_3 = gabi::load<s32>(arg0 + 0x280);
        temp_r3_4 = gabi::call<s32>(0x0234A5C8, arg0 + 0x3C0, gabi::load<s32>(arg0 + 0x27C), temp_r5_3, (s32)(temp_r5_3 + 8 - gabi::load<s32>(arg0 + 0x228) & 0xFFFFFFC0u));
        gabi::store<s32>(arg0 + 0x450, temp_r3_4);
        if (temp_r3_4 == 0) {
block_4:
            callRet0 = gabi::call<s32>(0x0234F00C, arg0 + 0x3C0);
            gabi::store<s32>(arg0 + 0x450, callRet0);
        }
    }
    gabi::call<void>(0xC00046A0);
    gabi::call<void>(0x02343648, arg0 + 0x208, 0);
    gabi::store<s8>(arg0 + 0x464, (s8)1);
}

VERIFY(0x02345060, func_02345060);
