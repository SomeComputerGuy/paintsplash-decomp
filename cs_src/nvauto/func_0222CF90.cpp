#include "paintsplash.h"

static u8 func_0222CF90(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0222CF90, u8, arg0);
    u32 temp_r31;

    if ((s32)gabi::load<u8>(arg0 + 0x9C) != 0) {
        temp_r31 = gabi::load<u32>(arg0 + 0x60);
        gabi::call<s32>(0x021C6874, arg0 + 0x9C, gabi::call<s32>(0x02379F54, gabi::load<s32>(arg0 + 0x7C)), gabi::load<f32>(temp_r31 + 0x20), gabi::load<f32>(temp_r31 + 0x24), gabi::load<f32>(temp_r31 + 0x28));
        return gabi::load<u8>(arg0 + 0x9D);
    }
    return 0u;
}

VERIFY(0x0222CF90, func_0222CF90);
