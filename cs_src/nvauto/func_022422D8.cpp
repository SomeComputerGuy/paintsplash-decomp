#include "paintsplash.h"

static void func_022422D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022422D8, void, arg0);
    f32 temp_f0;

    gabi::call<void>(0x02241620, gabi::load<s32>(arg0 + 4));
    gabi::store<s32>(arg0 + 0xD08, 0); gabi::store<s8>(arg0 + 0xD0C, (s8)1);
    gabi::store<f32>(gabi::load<u32>(arg0 + 0xD10), gabi::load<f32>(0x10028CDCu));
    gabi::store<f32>(gabi::load<u32>(arg0 + 0xD10) + 4, gabi::load<f32>(0x10028C50u));
    gabi::store<f32>(gabi::load<u32>(arg0 + 0xD10) + 8, gabi::load<f32>(0x10028CE0u));
    gabi::store<f32>(gabi::load<u32>(arg0 + 0xD10) + 0xC, gabi::load<f32>(0x10028CE4u));
    temp_f0 = gabi::load<f32>(0x10028CE8u);
    gabi::store<f32>(gabi::load<u32>(arg0 + 0xD14), gabi::load<f32>(0x10028CC8u));
    gabi::store<f32>(gabi::load<u32>(arg0 + 0xD14) + 4, temp_f0);
    gabi::store<f32>(gabi::load<u32>(arg0 + 0xD14) + 8, temp_f0);
    gabi::store<f32>(gabi::load<u32>(arg0 + 0xD14) + 0xC, gabi::load<f32>(0x10028CECu));
    gabi::store<f32>(gabi::load<u32>(arg0 + 0xD14) + 0x10, gabi::load<f32>(0x10028CF0u));
    gabi::store<s32>(arg0 + 0xD48, -1); gabi::store<s32>(arg0 + 0xD4C, 0);
}

VERIFY(0x022422D8, func_022422D8);
