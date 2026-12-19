#include "paintsplash.h"

static s32 func_02642D6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02642D6C, s32, arg0);
    s32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02642B8C, arg0);
    if (callRet0 != 0) {
        temp_r3 = gabi::call<s32>(0x02642D34);
        if (temp_r3 != 0x28) {
            return temp_r3 >= arg0;
        }
    }
    return 0;
}

VERIFY(0x02642D6C, func_02642D6C);
