#include "paintsplash.h"

static void func_0260C62C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260C62C, void, arg0);
    gabi::call<s32>(0x02631F64, gabi::load<s32>(arg0 + 0x48), 0x1008EB5C, 0, 0, 0);
    gabi::call<s32>(0x02630994, gabi::load<s32>(arg0 + 0x48), 0x1008EB50, 0x1008EB48, 0);
    gabi::call<s32>(0x02632344, gabi::load<s32>(arg0 + 0x48), 0x1008EB50, 0, gabi::load<f32>(0x1008E588u));
    gabi::store<s8>(gabi::load<u32>(arg0 + 0x4C) + 0x268, (s8)0);
}

VERIFY(0x0260C62C, func_0260C62C);
