#include "paintsplash.h"

static s32 func_026B942C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026B942C, s32, arg0, arg1);
    s32 var_r3;

    var_r3 = arg1;
    if (gabi::load<s32>(arg0) != 0 && gabi::load<s32>(arg0 + 4) != 0) {
        gabi::call<void>(0xC0004F98, var_r3);
        var_r3 = gabi::call<s32>(0xC0004F70, 0x81, gabi::load<s32>(arg0 + 8 + (gabi::load<u8>(arg0 + 0x54) << 5) + 4), gabi::load<s32>(arg0 + 0x50));
    }
    return var_r3;
}

VERIFY(0x026B942C, func_026B942C);
