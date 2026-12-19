#include "paintsplash.h"

static u8 func_024750F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024750F8, u8, arg0);
    s32 temp_r3;
    u8 var_r31;
    u8 var_r31_2;
    s32 callRet0;

    gabi::call<void>(0x0211E564, arg0);
    temp_r3 = gabi::call<s32>(0x0220330C, (s32)gabi::cpu->r[3]);
    var_r31 = 0u;
    if (temp_r3 != 0) {
        var_r31_2 = 1u;
        if (gabi::load<s16>(temp_r3 + 0x1A) <= 0 && gabi::load<s16>(temp_r3 + 0x1C) <= 0 && gabi::load<s16>(temp_r3 + 0x1E) <= 0) {
            var_r31_2 = 0u;
        }
        var_r31 = var_r31_2;
    }
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
    return var_r31;
}

VERIFY(0x024750F8, func_024750F8);
