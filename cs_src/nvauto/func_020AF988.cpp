#include "paintsplash.h"

static s32 func_020AF988(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020AF988, s32, arg0, arg1);
    s32 temp_r3_2;
    s32 var_r27;
    s32 var_r28;
    u32 var_r29;
    u32 temp_r3;
    s32 callRet0;

    var_r27 = gabi::load<s32>(arg0 + 0x34);
    if (var_r27 != 0) {
loop_1:
        var_r29 = 0u;
        if (gabi::load<u32>(arg0 + 0x12C) > 0) {
            var_r28 = 0;
loop_3:
            temp_r3_2 = gabi::load<s32>(gabi::load<s32>(arg0 + 0x128) + var_r28);
            if (temp_r3_2 != 0) {
                callRet0 = gabi::call<s32>(0x020FB518, temp_r3_2 + 4, arg1);
                if (callRet0 == 0 || ((temp_r3 = gabi::load<u32>(gabi::load<s32>(arg0 + 0x128) + var_r28)), gabi::load<u32>(temp_r3 + 0x14) == (u32)var_r27 == 0)) {
                    var_r28 += 4;
                    var_r29 += 1;
                    goto block_9;
                }
                return (s32)temp_r3;
            }
            var_r29 += 1;
            var_r28 += 4;
block_9:
            if (var_r29 >= gabi::load<u32>(arg0 + 0x12C)) {
                goto block_10;
            }
            goto loop_3;
        }
block_10:
        var_r27 = (s32)gabi::call<u32>(0x020D8CD0, gabi::load<s32>(arg0 + 0x14), var_r27);
        if (var_r27 == 0) {
            return 0;
        }
        goto loop_1;
    }
    return 0;
}

VERIFY(0x020AF988, func_020AF988);
