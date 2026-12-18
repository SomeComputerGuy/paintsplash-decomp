#include "paintsplash.h"

static s32 func_02011E5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02011E5C, s32, arg0, arg1, arg2, arg3);
    s32 temp_r4;
    s32 temp_r8;
    s32 var_r29;
    u32 temp_r0;
    u32 temp_r26;
    u32 var_r31;
    u32 var_r3;
    s32 callRet0;

    var_r29 = arg3;
    if (gabi::load<u32>(arg1 + 0x18) < (u32)arg2) {
        gabi::call<void>(0x02741120);
    }
    temp_r26 = gabi::load<u32>(arg1 + 0x18) - arg2;
    if (temp_r26 < (u32)var_r29) {
        var_r29 = (s32)temp_r26;
    }
    if ((u32)~gabi::load<s32>(arg0 + 0x18) <= (u32)var_r29) {
        gabi::call<void>(0x02741644);
    }
    if (var_r29 != 0) {
        temp_r4 = gabi::load<s32>(arg0 + 0x18) + var_r29;
        callRet0 = gabi::call<s32>(0x02011C50, arg0, temp_r4, 0);
        if (callRet0 != 0) {
            var_r31 = (u32)(arg0 + 4); temp_r0 = gabi::load<u32>(arg1 + 0x1C); temp_r8 = gabi::load<s32>(arg0 + 0x18);
            if (gabi::load<u32>(arg0 + 0x1C) >= 0x10) {
                var_r3 = gabi::load<u32>(var_r31 + 0x10) + temp_r8;
                if (temp_r0 >= 0x10) {
                    goto block_12;
                }
                goto block_14;
            }
            var_r3 = var_r31 + temp_r8;
            if (temp_r0 >= 0x10) {
block_12:
                gabi::call<void>(0xC0004888, (s32)var_r3, gabi::load<s32>(arg1 + 0x14) + arg2, var_r29);
                if (gabi::load<u32>(arg0 + 0x1C) < 0x10) {
                } else {
                    goto block_15;
                }
            } else {
block_14:
                gabi::call<void>(0xC0004888, (s32)var_r3, arg1 + 4 + arg2, var_r29);
                if (gabi::load<u32>(arg0 + 0x1C) >= 0x10) {
block_15:
                    var_r31 = gabi::load<u32>(var_r31 + 0x10);
                }
            }
            gabi::store<s32>(arg0 + 0x18, temp_r4);
            gabi::store<s8>(var_r31 + temp_r4, (s8)0);
        }
    }
    return arg0;
}

VERIFY(0x02011E5C, func_02011E5C);
