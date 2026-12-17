#include "paintsplash.h"

static s32 func_02286860(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02286860, s32, arg0, arg1);
    s32 temp_r30;
    s32 var_r31;
    u32 temp_r29;
    u32 callRet0;

    var_r31 = 0;
    if (arg1 != 0) {
        temp_r30 = gabi::load<s32>(arg1 + 0x5C);
        if (temp_r30 != 0) {
            temp_r29 = gabi::call<u32>(0x02285524, arg1);
            callRet0 = gabi::call<u32>(0x02285524, temp_r30);
            if (temp_r29 == callRet0) {
                var_r31 = temp_r30;
            }
        }
    }
    return var_r31;
}

VERIFY(0x02286860, func_02286860);
