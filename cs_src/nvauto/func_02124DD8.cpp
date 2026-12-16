#include "paintsplash.h"

static void func_02124DD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02124DD8, void, arg0);
    f32 temp_f12;
    f32 temp_f13;

    temp_f12 = gabi::load<f32>(0x10016B70u);
    gabi::store<f32>(arg0 + 0x2C, gabi::load<f32>(0x10016C24u));
    gabi::store<f32>(arg0 + 0x1C, temp_f12);
    gabi::store<f32>(arg0 + 8, temp_f12);
    gabi::store<f32>(arg0 + 0x20, gabi::load<f32>(0x10016C1Cu));
    temp_f13 = gabi::load<f32>(0x10016C20u);
    gabi::store<f32>(arg0 + 0x18, temp_f12);
    gabi::store<f32>(arg0 + 0x24, temp_f13);
    gabi::store<f32>(arg0 + 0x28, temp_f13);
    gabi::store<f32>(arg0 + 0xC, temp_f12);
    gabi::store<f32>(arg0 + 0x30, gabi::load<f32>(0x10016C28u));
    gabi::store<f32>(arg0 + 0x14, temp_f12);
    gabi::store<f32>(arg0 + 4, temp_f12);
    gabi::store<f32>(arg0, temp_f12);
    gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(0x10016C18u));
}

VERIFY(0x02124DD8, func_02124DD8);
