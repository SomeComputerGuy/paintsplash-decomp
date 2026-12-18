#include "paintsplash.h"

static s32 func_02452DD0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02452DD0, s32, arg0);
    f32 temp_f31;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;

    if ((s32)gabi::load<u8>(arg0 + 0x3D) != 0 && (((temp_r3 = gabi::load<u32>(0x100B5ED8u)), (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3) & 0x10) == 0 == 0) || ((temp_r3_2 = gabi::load<u32>(0x100B5EE0u)), (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x1C), temp_r3_2) & 0x10) == 0 == 0) && (((temp_r3_3 = gabi::load<u32>(0x100B5EE0u)), (temp_f31 = gabi::load<f32>(0x1004982Cu)), __builtin_fabsf(gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x34), temp_r3_3)) > temp_f31 != 0) || ((temp_r3_4 = gabi::load<u32>(0x100B5EE0u)), __builtin_fabsf(gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3_4) + 0x3C), temp_r3_4)) > temp_f31 != 0)))) {
        return 1;
    }
    return 0;
}

VERIFY(0x02452DD0, func_02452DD0);
