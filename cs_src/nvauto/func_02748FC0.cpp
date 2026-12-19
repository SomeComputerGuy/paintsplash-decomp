#include "paintsplash.h"

static u32 func_02748FC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02748FC0, u32, arg0, arg1, arg2, arg3);
    s32 temp_r27;
    s32 temp_r3;
    s32 var_r26;
    s32 var_r26_2;
    s32 var_r31;
    u32 temp_r30;
    u32 var_r3;
    s32 callRet0;

    gabi::call<void>(0x0274E4D8);
    temp_r30 = (u32)(arg2 * arg1); var_r31 = arg0;
    temp_r27 = (s32)(temp_r30 + var_r31);
    if (temp_r30 != 0) {
        goto block_2;
    }
    var_r3 = temp_r30;
    goto block_23;
block_2:
    gabi::call<void>(0x02749814);
    if (arg3 == 0) {
        goto block_4;
    }
    if (gabi::load<u32>(arg3 + 0xC) & 2) {
        goto block_5;
    }
block_4:
    gabi::call<void>(0xC0004818, 9);
    goto block_22;
block_5:
    var_r26 = gabi::load<s32>(arg3 + 8);
    if (var_r26 == 0) {
        goto block_10;
    }
    if ((u32)var_r26 <= temp_r30) {
        goto block_8;
    }
    var_r26 = (s32)temp_r30;
block_8:
    if (gabi::load<u32>(arg3 + 4) == gabi::load<u32>(arg3)) {
        goto block_10;
    }
block_9:
    gabi::call<void>(0xC0004888, (s32)gabi::load<u32>(arg3), var_r31, var_r26);
    gabi::store<u32>(arg3, gabi::load<u32>(arg3) + var_r26);
    var_r31 += var_r26;
    gabi::store<s32>(arg3 + 8, gabi::load<s32>(arg3 + 8) - var_r26);
block_10:
    var_r26_2 = temp_r27 - var_r31;
    if (var_r26_2 == 0) {
        goto block_21;
    }
    if ((s32)gabi::load<u32>(arg3 + 4) == 0) {
        goto loop_17;
    }
    callRet0 = gabi::call<s32>(0x02749A04, arg3);
    if (callRet0 == -1) {
        goto block_21;
    }
    var_r26_2 &= 0xFFFFFE00u;
    goto loop_17;
block_14:
    temp_r3 = gabi::call<s32>(0x0274DB90, (s32)(gabi::load<u32>(arg3 + 0xC) >> 0x12), var_r31, var_r26_2);
    if (temp_r3 >= 0) {
        goto block_16;
    }
    gabi::store<u32>(arg3 + 0xC, gabi::load<u32>(arg3 + 0xC) | 0x10);
    goto block_21;
block_16:
    var_r26_2 -= temp_r3;
    var_r31 += temp_r3;
loop_17:
    if (var_r26_2 != 0) {
        goto block_14;
    }
    var_r26 = temp_r27 - var_r31;
    if (var_r26 == 0) {
        goto block_21;
    }
    if (gabi::load<s32>(arg3 + 8) != 0) {
        goto block_9;
    }
    gabi::store<s32>(arg3 + 8, 0x200);
    goto block_9;
block_21:
    gabi::store<u32>(arg3 + 0xC, (gabi::load<u32>(arg3 + 0xC) | 0x20000) & 0xFFFFFFFBu);
block_22:
    gabi::call<void>(0x0274983C);
    var_r3 = gabi::divwu(temp_r30 + var_r31 - temp_r27, (u32)arg1);
block_23:
    gabi::call<void>(0x0274E4EC);
    return var_r3;
}

VERIFY(0x02748FC0, func_02748FC0);
