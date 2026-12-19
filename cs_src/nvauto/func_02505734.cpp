#include "paintsplash.h"
#include "g_globals.h"

static f32 func_02505734()
{
    PAINTSPLASH_FUNC(0x02505734, f32);
    u32 temp_r11;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    return gabi::load<f32>(gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r11 + 0x19C) * 4 + gabi::load<s32>(temp_r11 + 0x180)) + 0x160) + 0x48);
}

VERIFY(0x02505734, func_02505734);
