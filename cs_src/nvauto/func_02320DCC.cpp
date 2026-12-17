#include "paintsplash.h"

static s32 func_02320DCC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02320DCC, s32, arg0, arg1);
    s32 temp_ret;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x0231C030, arg0); temp_retR4 = gabi::cpu->r[4];
    return (gabi::load<s32>(temp_ret + 0x28) & temp_retR4) != 0;
}

VERIFY(0x02320DCC, func_02320DCC);
