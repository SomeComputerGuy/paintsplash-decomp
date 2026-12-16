#include "paintsplash.h"

static s32 func_0236DEC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0236DEC8, s32, arg0);
    s32 temp_r0;
    u32 temp_r12;
    u32 var_r31;

    temp_r12 = gabi::load<u32>(arg0 + 4);
    temp_r0 = gabi::load<s32>(temp_r12 + 0x58);
    var_r31 = 0u;
    if (temp_r0 != 0) {
        var_r31 = temp_r12 + 0x58 + temp_r0;
    }
    gabi::call<s32>(0x026A56E4, (s32)var_r31);
    return (s32)var_r31;
}

VERIFY(0x0236DEC8, func_0236DEC8);
