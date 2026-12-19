#include "paintsplash.h"

static s32 func_020287DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020287DC, s32, arg0, arg1);
    s32 var_r29;
    s32 var_r29_2;
    u32 var_r28;
    u32 var_r28_2;
    u32 temp_r9;
    s32 callRet0;
    s32 callRet1;

    var_r28 = 0u;
    if (gabi::load<u32>(gabi::load<u32>(arg0 + 0xC) + 0x3C8) > 0) {
        var_r29_2 = 0;
loop_2:
        callRet0 = gabi::call<s32>(0x020FB518, gabi::load<s32>(gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x3C4) + var_r29_2) + 0x2C, arg1);
        if (callRet0 != 0) {
            return gabi::load<s32>(gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x3C4) + var_r29_2);
        }
        var_r29_2 += 4;
        var_r28 += 1;
        if (var_r28 >= gabi::load<u32>(gabi::load<u32>(arg0 + 0xC) + 0x3C8)) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    temp_r9 = gabi::load<u32>(arg0 + 0x10);
    if (temp_r9 != 0u) {
        var_r28_2 = 0u;
        if (gabi::load<u32>(temp_r9 + 0x168) > 0) {
            var_r29 = 0;
loop_8:
            callRet1 = gabi::call<s32>(0x020FB518, gabi::load<s32>(gabi::load<s32>(gabi::load<u32>(arg0 + 0x10) + 0x164) + var_r29) + 0x2C, arg1);
            if (callRet1 != 0) {
                return gabi::load<s32>(gabi::load<s32>(gabi::load<u32>(arg0 + 0x10) + 0x164) + var_r29);
            }
            var_r29 += 4;
            var_r28_2 += 1;
            if (var_r28_2 >= gabi::load<u32>(gabi::load<u32>(arg0 + 0x10) + 0x168)) {
                return 0;
            }
            goto loop_8;
        }
    }
    return 0;
}

VERIFY(0x020287DC, func_020287DC);
