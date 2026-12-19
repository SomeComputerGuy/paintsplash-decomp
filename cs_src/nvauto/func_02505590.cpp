#include "paintsplash.h"
#include "g_globals.h"

static void func_02505590()
{
    PAINTSPLASH_FUNC(0x02505590, void);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    gabi::call<s32>(0x02361D00, gabi::load<s32>(gabi::load<s32>(gabi::load<s32>(temp_r12 + 0x19C) * 4 + gabi::load<s32>(temp_r12 + 0x180)) + 0x164));
}

VERIFY(0x02505590, func_02505590);
