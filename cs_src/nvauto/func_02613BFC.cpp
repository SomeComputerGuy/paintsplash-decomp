#include "paintsplash.h"

static void func_02613BFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02613BFC, void, arg0);
    s32 temp_r12;

    gabi::call<s32>(0x02630994, gabi::load<s32>(arg0 + 0x54), 0x1008FE5C, 0x1008FE50, 0);
    temp_r12 = gabi::load<s32>(arg0 + 0x54);
    gabi::store<s32>(temp_r12 + 0xE4, gabi::load<s32>(temp_r12 + 0xE4) ^ 0x20);
}

VERIFY(0x02613BFC, func_02613BFC);
