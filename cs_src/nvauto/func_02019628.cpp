#include "paintsplash.h"

static s32 func_02019628(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02019628, s32, arg0, arg1);
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    var_r31 = 0; temp_r5 = gabi::load<s32>(arg0 + 0x18);
    if (gabi::load<u32>(arg1 + 0x1C) >= 0x10) {
        callRet0 = gabi::call<s32>(0x02012994, arg0, 0, temp_r5, gabi::load<s32>(arg1 + 0x14), gabi::load<s32>(arg1 + 0x18));
        if (callRet0 < 0) {
            goto block_4;
        }
        goto block_5;
    }
    callRet1 = gabi::call<s32>(0x02012994, arg0, 0, temp_r5, arg1 + 4, gabi::load<s32>(arg1 + 0x18));
    if (callRet1 < 0) {
block_4:
        return -1;
    }
block_5:
    temp_r5_2 = gabi::load<s32>(arg1 + 0x18);
    if (gabi::load<u32>(arg0 + 0x1C) >= 0x10) {
        callRet2 = gabi::call<s32>(0x02012994, arg1, 0, temp_r5_2, gabi::load<s32>(arg0 + 0x14), gabi::load<s32>(arg0 + 0x18));
        if (callRet2 < 0) {
            goto block_9;
        }
    } else {
        callRet3 = gabi::call<s32>(0x02012994, arg1, 0, temp_r5_2, arg0 + 4, gabi::load<s32>(arg0 + 0x18));
        if (callRet3 < 0) {
    block_9:
            var_r31 = 1;
        }
    }
    return var_r31;
}

VERIFY(0x02019628, func_02019628);
