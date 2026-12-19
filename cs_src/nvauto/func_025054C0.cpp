#include "paintsplash.h"
#include "g_globals.h"

static void func_025054C0()
{
    PAINTSPLASH_FUNC(0x025054C0, void);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    gabi::call<s32>(0x023603EC, gabi::load<s32>(gabi::load<s32>(gabi::load<s32>(temp_r12 + 0x19C) * 4 + gabi::load<s32>(temp_r12 + 0x180)) + 0x164));
}

VERIFY(0x025054C0, func_025054C0);
