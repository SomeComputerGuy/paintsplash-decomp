#include "paintsplash.h"

static s32 func_02706D28(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02706D28, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 var_r29;
    u32 temp_r0;
    u32 var_r30;
    s32 callRet0;

    var_r30 = 0u;
    if (arg2 != 0 && gabi::call<s32>(0x02706B08, arg2) != 0) {
        var_r29 = arg2 + gabi::load<s32>(arg2 + 4);
        callRet0 = gabi::call<s32>(0x02706BAC, var_r29);
        if (callRet0 != 0) {
loop_3:
            temp_r3 = var_r29;
            temp_r0 = gabi::load<u32>(temp_r3 + 0x10);
            if ((u32)arg0 == temp_r0) {
                if ((u32)arg1 == var_r30) {
                    return gabi::load<s32>(temp_r3 + 0x14);
                }
                var_r30 += 1;
                goto block_7;
            }
block_7:
            var_r29 = var_r29 + gabi::load<s32>(temp_r3 + 4) + gabi::load<s32>(temp_r3 + 0x14);
            if ((s32)temp_r0 == 1 || gabi::call<s32>(0x02706BAC, temp_r3) == 0) {
                return 0;
            }
            goto loop_3;
        }
    }
    return 0;
}

VERIFY(0x02706D28, func_02706D28);
