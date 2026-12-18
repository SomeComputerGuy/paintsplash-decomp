#include "paintsplash.h"

static s32 func_0267DFBC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0267DFBC, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    u32 temp_r28;

    gabi::call<void>(0x0267F1CC, arg0, 4);
    temp_r28 = (u32)(arg0 + 0x10224);
    if (gabi::load<s32>(arg0 + 0x10EAC) >= 6) {
        return 6;
    }
    temp_r3_2 = gabi::call<s32>(0x02682110, arg0, 0, (s32)gabi::cpu->r[3], 0, (s32)(temp_r28 + 0x1688));
    if (temp_r3_2 < 0) {
        return -1;
    }
    gabi::store<s32>(arg0 + 0x20000 + gabi::load<s32>(arg0 + 0x1A1F0) * 0x410 + -0x5E0C, temp_r3_2);
    gabi::call<void>(0x0267D880, arg0, 0);
    temp_r4 = gabi::load<s32>(temp_r28 + (temp_r3_2 << 5) + 0x1744);
    gabi::store<s8>(temp_r28 + temp_r4, (s8)0);
    temp_r3 = gabi::call<s32>(0x02681AC4, arg0, temp_r4, 0, gabi::load<s32>(temp_r28 + 0x2228), temp_r3_2, arg2);
    if (temp_r3 != 0) {
        gabi::call<void>(0x0267DDD0, arg1);
    }
    return temp_r3;
}

VERIFY(0x0267DFBC, func_0267DFBC);
