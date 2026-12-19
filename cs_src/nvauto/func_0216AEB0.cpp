#include "paintsplash.h"

static s32 func_0216AEB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216AEB0, s32, arg0);
    s32 var_r29;
    s32 var_r31;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    if ((s32)gabi::load<u8>(arg0 + 9) == 0) {
        return 0;
    }
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xC) + 0x3C), arg0 + 8);
    if (callRet0 != 0) {
        return 1;
    }
    var_r29 = 0;
    if (gabi::load<s32>(arg0 + 0x468) > 0) {
        var_r31 = 0;
loop_6:
        temp_r3 = gabi::load<u32>(arg0 + 0x18 + var_r31);
        if (temp_r3 != 0u && gabi::load<s32>(temp_r3 + 0x38) == 5) {
            callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x34));
            if (callRet1 != 0) {
                goto block_10;
            }
            return 0;
        }
block_10:
        var_r29 += 1;
        var_r31 += 4;
        if (var_r29 >= gabi::load<s32>(arg0 + 0x468)) {
            gabi::store<s8>(arg0 + 0xA, (s8)1);
            return 1;
        }
        goto loop_6;
    }
    gabi::store<s8>(arg0 + 0xA, (s8)1);
    return 1;
}

VERIFY(0x0216AEB0, func_0216AEB0);
