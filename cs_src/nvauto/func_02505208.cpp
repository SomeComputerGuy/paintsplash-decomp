#include "paintsplash.h"
#include "g_globals.h"

static void func_02505208(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02505208, void, farg0);
    u32 temp_r11;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    gabi::store<f32>(gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r11 + 0x19C) * 4 + gabi::load<s32>(temp_r11 + 0x180)) + 0x164) + 0x28, farg0);
}

VERIFY(0x02505208, func_02505208);
