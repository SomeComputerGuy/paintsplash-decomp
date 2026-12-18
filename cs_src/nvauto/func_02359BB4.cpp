#include "paintsplash.h"

static u8 func_02359BB4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02359BB4, u8, arg0, arg1);
    u8 var_r0;

    var_r0 = 0u;
    if (gabi::load<f32>(arg0) == gabi::load<f32>(arg1) && gabi::load<f32>(arg0 + 4) == gabi::load<f32>(arg1 + 4) && gabi::load<f32>(arg0 + 8) == gabi::load<f32>(arg1 + 8) && gabi::load<f32>(arg0 + 0xC) == gabi::load<f32>(arg1 + 0xC) && gabi::load<f32>(arg0 + 0x10) == gabi::load<f32>(arg1 + 0x10) && gabi::load<f32>(arg0 + 0x14) == gabi::load<f32>(arg1 + 0x14) && gabi::load<f32>(arg0 + 0x18) == gabi::load<f32>(arg1 + 0x18) && gabi::load<f32>(arg0 + 0x1C) == gabi::load<f32>(arg1 + 0x1C) && gabi::load<f32>(arg0 + 0x20) == gabi::load<f32>(arg1 + 0x20) && gabi::load<f32>(arg0 + 0x24) == gabi::load<f32>(arg1 + 0x24) && gabi::load<f32>(arg0 + 0x28) == gabi::load<f32>(arg1 + 0x28) && gabi::load<f32>(arg0 + 0x2C) == gabi::load<f32>(arg1 + 0x2C) && gabi::load<f32>(arg0 + 0x30) == gabi::load<f32>(arg1 + 0x30) && gabi::load<f32>(arg0 + 0x34) == gabi::load<f32>(arg1 + 0x34) && gabi::load<f32>(arg0 + 0x38) == gabi::load<f32>(arg1 + 0x38) && gabi::load<f32>(arg0 + 0x3C) == gabi::load<f32>(arg1 + 0x3C) && gabi::load<f32>(arg0 + 0x40) == gabi::load<f32>(arg1 + 0x40) && gabi::load<f32>(arg0 + 0x44) == gabi::load<f32>(arg1 + 0x44) && gabi::load<f32>(arg0 + 0x48) == gabi::load<f32>(arg1 + 0x48) && gabi::load<f32>(arg0 + 0x4C) == gabi::load<f32>(arg1 + 0x4C) && gabi::load<f32>(arg0 + 0x50) == gabi::load<f32>(arg1 + 0x50) && gabi::load<f32>(arg0 + 0x54) == gabi::load<f32>(arg1 + 0x54) && gabi::load<f32>(arg0 + 0x58) == gabi::load<f32>(arg1 + 0x58) && gabi::load<f32>(arg0 + 0x5C) == gabi::load<f32>(arg1 + 0x5C) && gabi::load<f32>(arg0 + 0x60) == gabi::load<f32>(arg1 + 0x60) && gabi::load<f32>(arg0 + 0x64) == gabi::load<f32>(arg1 + 0x64) && gabi::load<f32>(arg0 + 0x68) == gabi::load<f32>(arg1 + 0x68) && gabi::load<f32>(arg0 + 0x6C) == gabi::load<f32>(arg1 + 0x6C)) {
        var_r0 = 1u;
    }
    return var_r0;
}

VERIFY(0x02359BB4, func_02359BB4);
