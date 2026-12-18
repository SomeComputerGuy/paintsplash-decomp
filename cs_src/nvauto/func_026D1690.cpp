#include "paintsplash.h"

static s32 func_026D1690(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D1690, s32, arg0, arg1);
    s32 temp_r3;
    u8 var_r9;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x026D1668, gabi::load<s32>(arg0 + 0x3C));
    if (temp_r3 == 0) {
        return 0;
    }
    gabi::store<s32>(arg1, (s32)gabi::load<u16>(temp_r3));
    gabi::store<s32>(arg1 + 4, (s32)gabi::load<u16>(temp_r3 + 2));
    gabi::store<s32>(arg1 + 8, (s32)gabi::load<u16>(temp_r3 + 4));
    gabi::store<s32>(arg1 + 0xC, (s32)gabi::load<u16>(temp_r3 + 6));
    gabi::store<s32>(arg1 + 0x10, (s32)gabi::load<u16>(temp_r3 + 8));
    gabi::store<s32>(arg1 + 0x14, (s32)gabi::load<u16>(temp_r3 + 0xA)); var_r9 = 1u;
    gabi::store<s32>(arg1 + 0x18, (s32)gabi::load<u16>(temp_r3 + 0xC));
    callRet0 = gabi::call<s32>(0x026D1674, arg0);
    if (callRet0 != 0) {
        var_r9 = gabi::load<u8>(temp_r3 + 0xE);
    }
    gabi::store<s32>(arg1 + 0x1C, (s32)var_r9);
    return 1;
}

VERIFY(0x026D1690, func_026D1690);
