#include "paintsplash.h"

static s32 func_020CCD9C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020CCD9C, s32, arg0, arg1);
    s32 temp_r0;
    s32 var_r31;

    var_r31 = arg1; temp_r0 = gabi::load<s32>(arg0 + 0xB8);
    if (var_r31 >= temp_r0) {
        if (temp_r0 != 0) {
            return var_r31 + gabi::load<s16>(gabi::load<s32>(arg0 + 0xB4) + temp_r0 * 4 + -2);
        }
        goto block_8;
    }
    if (var_r31 >= 0) {
        return var_r31 + gabi::load<s16>(var_r31 * 4 + gabi::load<s32>(arg0 + 0xB4) + 2);
    }
    if (-var_r31 >= gabi::load<s32>(arg0 + 0xCC)) {
        gabi::call<void>(0x020C2120, arg0, 0x10010688);
        return var_r31;
    }
    var_r31 += gabi::load<s16>(var_r31 * -4 + gabi::load<s32>(arg0 + 0xC8) + 2);
block_8:
    return var_r31;
}

VERIFY(0x020CCD9C, func_020CCD9C);
