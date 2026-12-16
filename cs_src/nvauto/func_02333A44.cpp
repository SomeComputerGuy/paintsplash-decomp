#include "paintsplash.h"

static void func_02333A44(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02333A44, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x023205F4, arg0);
    gabi::store<s32>(temp_r3, gabi::load<s32>(temp_r3) + 1);
}

VERIFY(0x02333A44, func_02333A44);
