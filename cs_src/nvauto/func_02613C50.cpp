#include "paintsplash.h"

static void func_02613C50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02613C50, void, arg0);
    s32 temp_r12;

    gabi::call<s32>(0x02630994, gabi::load<s32>(arg0 + 0x54), 0x1008FE6C, 0x1008FE7C, 0);
    temp_r12 = gabi::load<s32>(arg0 + 0x54);
    gabi::store<s32>(temp_r12 + 0xE4, gabi::load<s32>(temp_r12 + 0xE4) ^ 0x20);
}

VERIFY(0x02613C50, func_02613C50);
