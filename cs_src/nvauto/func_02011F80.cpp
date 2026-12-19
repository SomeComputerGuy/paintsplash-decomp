#include "paintsplash.h"

static s32 func_02011F80(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02011F80, s32, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r9;
    u32 temp_r6;
    u32 var_r31;
    s32 callRet0;

    temp_r6 = gabi::load<u32>(arg0 + 0x1C); var_r31 = (u32)(arg0 + 4);
    if (temp_r6 >= 0x10) {
        if ((u32)arg1 >= gabi::load<u32>(var_r31 + 0x10)) {
            goto block_6;
        }
        goto block_4;
    }
    if ((u32)arg1 < var_r31) {
block_4:
        if ((u32)~gabi::load<s32>(arg0 + 0x18) <= (u32)arg2) {
            goto block_14;
        }
        goto block_15;
    }
block_6:
    temp_r9 = gabi::load<s32>(arg0 + 0x18);
    if (temp_r6 >= 0x10) {
        if (gabi::load<u32>(var_r31 + 0x10) + temp_r9 > (u32)arg1) {
            goto block_10;
        }
        goto block_13;
    }
    if (var_r31 + temp_r9 > (u32)arg1) {
block_10:
        if (temp_r6 >= 0x10) {
            var_r31 = gabi::load<u32>(var_r31 + 0x10);
        }
        return gabi::call<s32>(0x02011E5C, arg0, arg0, (s32)(arg1 - var_r31), arg2);
    }
block_13:
    if ((u32)~temp_r9 <= (u32)arg2) {
block_14:
        gabi::call<void>(0x02741644);
    }
block_15:
    if (arg2 != 0) {
        temp_r4 = gabi::load<s32>(arg0 + 0x18) + arg2;
        callRet0 = gabi::call<s32>(0x02011C50, arg0, temp_r4, 0);
        if (callRet0 != 0) {
            temp_r0 = gabi::load<s32>(arg0 + 0x18);
            if (gabi::load<u32>(arg0 + 0x1C) >= 0x10) {
                gabi::call<void>(0xC0004888, (s32)(gabi::load<u32>(var_r31 + 0x10) + temp_r0), arg1, arg2);
                if (gabi::load<u32>(arg0 + 0x1C) < 0x10) {
                } else {
                    goto block_21;
                }
            } else {
                gabi::call<void>(0xC0004888, (s32)(var_r31 + temp_r0), arg1, arg2);
                if (gabi::load<u32>(arg0 + 0x1C) >= 0x10) {
block_21:
                    var_r31 = gabi::load<u32>(var_r31 + 0x10);
                }
            }
            gabi::store<s32>(arg0 + 0x18, temp_r4);
            gabi::store<s8>(var_r31 + temp_r4, (s8)0);
        }
    }
    return arg0;
}

VERIFY(0x02011F80, func_02011F80);
