#include "paintsplash.h"

static void func_023B8BB8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023B8BB8, void, arg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x34) + 0x30);
    gabi::store<f32>(temp_r12 + 0x24, gabi::load<f32>(0x1003F818u) * gabi::load<f32>(arg0 + 0x2C));
    gabi::store<s8>(temp_r12 + 0x14, (s8)1);
    gabi::store<f32>(temp_r12 + 0x28, gabi::load<f32>(0x1003F81Cu) * gabi::load<f32>(arg0 + 0x30));
    gabi::call<s32>(0x023B8B9C, (s32)gabi::load<u32>(arg0 + 0x34));
}

VERIFY(0x023B8BB8, func_023B8BB8);
