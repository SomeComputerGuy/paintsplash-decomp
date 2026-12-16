#include "paintsplash.h"

static f32 func_0250637C()
{
    PAINTSPLASH_FUNC(0x0250637C, f32);
    return gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x164) + 0x2C);
}

VERIFY(0x0250637C, func_0250637C);
