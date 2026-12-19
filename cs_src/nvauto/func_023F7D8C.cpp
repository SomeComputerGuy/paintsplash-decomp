#include "paintsplash.h"

static s32 func_023F7D8C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023F7D8C, s32, arg0, arg1, arg2);
    s32 var_r25;
    s32 var_r26;
    u32 var_r24;
    u32 temp_r28;
    s32 callRet0;

    var_r26 = 0; var_r25 = 0; var_r24 = 0x14u;
loop_1:
    if ((s32)gabi::load<u8>(arg0 + 0x3FDF40 + var_r26) != 0) {
        temp_r28 = (u32)(arg0 + 0x3F7B18 + var_r25);
        if (arg2 != 0) {
            if ((s32)gabi::load<u8>(temp_r28 + 0x9F) != 0) {
                return 1;
            }
            goto block_10;
        }
        callRet0 = gabi::call<s32>(0x02401970, (s32)temp_r28);
        if (callRet0 != 0 && arg1 != 0 || gabi::call<s32>(0x024019B0, (s32)temp_r28) != 0 && arg1 == 0) {
            return 1;
        }
        goto block_10;
    }
block_10:
    var_r24 -= 1;
    var_r26 += 1;
    var_r25 += 0x4FC;
    if (var_r24 == 0) {
        return 0;
    }
    goto loop_1;
}

VERIFY(0x023F7D8C, func_023F7D8C);
