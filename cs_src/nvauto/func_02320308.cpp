#include "paintsplash.h"

static s32 func_02320308(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02320308, s32, arg0);
    s32 var_r31;
    u32 temp_r12;
    s32 callRet0;

    var_r31 = 0;
    callRet0 = gabi::call<s32>(0x02261E6C, arg0);
    if (!(gabi::load<u32>(callRet0 + 0x18) >> 0x13 & 1)) {
        temp_r12 = gabi::load<u32>(0x100B5F54u);
        if (gabi::load<s32>(temp_r12 + 0xF4) <= gabi::load<s32>(temp_r12 + 0xF8) * 3 / 10) {
            var_r31 = 1;
        }
    }
    return var_r31;
}

VERIFY(0x02320308, func_02320308);
