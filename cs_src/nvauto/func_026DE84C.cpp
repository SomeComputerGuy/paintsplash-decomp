#include "paintsplash.h"

static s32 func_026DE84C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026DE84C, s32, arg0);
    s32 temp_r29;
    s32 temp_r29_2;
    s32 var_r12;

    temp_r29 = gabi::call<s32>(0x026DA888, arg0) + gabi::load<s32>(arg0 + 0x14);
    temp_r29_2 = temp_r29 + gabi::call<s32>(0x026DE014, gabi::call<s32>(0x026DBD48), gabi::load<s32>(0x100CE568u));
    var_r12 = temp_r29_2 + gabi::call<s32>(0x02701274, gabi::call<s32>(0x026F4314), gabi::load<s32>(0x100CE568u)) + gabi::load<s32>(arg0 + 4);
    if ((s32)gabi::load<u8>(arg0 + 0x1D) != 0) {
        var_r12 = var_r12 + gabi::load<s32>(arg0 + 0x20) * 0x1F80 + 0xD724;
    }
    return var_r12 + 0x1F;
}

VERIFY(0x026DE84C, func_026DE84C);
