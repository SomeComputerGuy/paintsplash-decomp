#include "paintsplash.h"

static s32 func_02609A14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02609A14, s32, arg0);
    s32 temp_r31;
    s32 var_r30;
    s32 callRet0;

    var_r30 = gabi::load<s32>(arg0 + 4); temp_r31 = arg0 + 4;
    if ((u8)((var_r30 ^ temp_r31) != 0) != 0) {
loop_1:
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(var_r30 + 8) + 0x54), var_r30);
        if (callRet0 != 0) {
            return 1;
        }
        var_r30 = gabi::load<s32>(var_r30);
        if ((u8)((var_r30 ^ temp_r31) != 0) == 0) {
            return 0;
        }
        goto loop_1;
    }
    return 0;
}

VERIFY(0x02609A14, func_02609A14);
