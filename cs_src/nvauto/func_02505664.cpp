#include "paintsplash.h"

static f32 func_02505664()
{
    PAINTSPLASH_FUNC(0x02505664, f32);
    u32 temp_r11;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x1BC));
    return gabi::load<f32>(gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r11 + 0x19C) * 4 + gabi::load<s32>(temp_r11 + 0x180)) + 0x160));
}

VERIFY(0x02505664, func_02505664);
