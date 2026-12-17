#include "paintsplash.h"

static s32 func_02642108(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02642108, s32, arg0);
    s32 temp_ret;
    s32 callRet0;
    u32 temp_retR4;

    callRet0 = gabi::call<s32>(0x02641FFC, gabi::load<s32>(arg0 + 4), gabi::load<s32>(arg0 + 8));
    temp_ret = gabi::call<s32>(0x026420D8, arg0, callRet0); temp_retR4 = gabi::cpu->r[4];
    if (temp_ret == 0) {
        return 0;
    }
    return gabi::call<s32>(0x02221920, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(temp_retR4 + 4));
}

VERIFY(0x02642108, func_02642108);
