#include "paintsplash.h"

static void func_0212C72C()
{
    PAINTSPLASH_FUNC(0x0212C72C, void);
    f32 temp_f0;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    u32 temp_r9;

    temp_f9 = gabi::load<f32>(0x10016DB4u);
    gabi::store<f32>(0x100D57E4u, temp_f9);
    gabi::store<f32>(0x100D57E8u, gabi::load<f32>(0x10016E80u)); temp_r9 = 0x100D57E8u;
    gabi::store<f32>(temp_r9 + 4, gabi::load<f32>(0x10016E84u));
    temp_f8 = gabi::load<f32>(0x10016C38u); temp_f0 = gabi::load<f32>(0x10016D18u);
    gabi::store<f32>(temp_r9 + 8, temp_f0);
    gabi::store<f32>(temp_r9 + 0xC, gabi::load<f32>(0x10016DACu));
    gabi::store<f32>(temp_r9 + 0x10, gabi::load<f32>(0x10016C24u));
    gabi::store<f32>(temp_r9 + 0x14, temp_f8); gabi::store<f32>(temp_r9 + 0x18, temp_f0);
    temp_f7 = gabi::load<f32>(0x10016DA4u);
    gabi::store<f32>(temp_r9 + 0x1C, temp_f8); gabi::store<f32>(temp_r9 + 0x20, temp_f7);
    gabi::store<f32>(temp_r9 + 0x24, gabi::load<f32>(0x10016E88u));
    gabi::store<f32>(temp_r9 + 0x28, gabi::load<f32>(0x10016E8Cu));
    gabi::store<f32>(temp_r9 + 0x2C, temp_f7);
    gabi::store<f32>(0x100D57E0u, temp_f9);
    gabi::store<f32>(0x100D57DCu, gabi::load<f32>(0x10016E7Cu));
    gabi::store<f32>(temp_r9 + 0x30, gabi::load<f32>(0x10016E90u));
}

VERIFY(0x0212C72C, func_0212C72C);
