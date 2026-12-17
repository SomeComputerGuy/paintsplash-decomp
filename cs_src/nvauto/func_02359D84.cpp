#include "paintsplash.h"

static void func_02359D84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02359D84, void, arg0);
    f32 temp_f0;
    f32 temp_f13;

    temp_f13 = gabi::load<f32>(0x10039650u); temp_f0 = gabi::load<f32>(0x10039654u);
    gabi::store<f32>(arg0 + 0xC, temp_f13); gabi::store<f32>(arg0 + 0x38, temp_f0); gabi::store<f32>(arg0 + 0x1C, temp_f13); gabi::store<f32>(arg0 + 0x14, temp_f0); gabi::store<f32>(arg0, temp_f13); gabi::store<f32>(arg0 + 0x58, temp_f0); gabi::store<f32>(arg0 + 8, temp_f13); gabi::store<f32>(arg0 + 0x10, temp_f0); gabi::store<f32>(arg0 + 0x64, temp_f0); gabi::store<f32>(arg0 + 4, temp_f13); gabi::store<f32>(arg0 + 0x2C, temp_f13); gabi::store<f32>(arg0 + 0x48, temp_f0); gabi::store<f32>(arg0 + 0x70, temp_f0); gabi::store<f32>(arg0 + 0x74, temp_f0); gabi::store<f32>(arg0 + 0x34, temp_f0); gabi::store<f32>(arg0 + 0x4C, temp_f13); gabi::store<f32>(arg0 + 0x78, temp_f0); gabi::store<f32>(arg0 + 0x7C, temp_f13); gabi::store<f32>(arg0 + 0x20, temp_f0); gabi::store<f32>(arg0 + 0x30, temp_f0); gabi::store<f32>(arg0 + 0x8C, temp_f13); gabi::store<f32>(arg0 + 0x68, temp_f0); gabi::store<f32>(arg0 + 0x3C, temp_f13); gabi::store<f32>(arg0 + 0x60, temp_f0); gabi::store<f32>(arg0 + 0x84, temp_f0); gabi::store<f32>(arg0 + 0x6C, temp_f13); gabi::store<f32>(arg0 + 0x54, temp_f0); gabi::store<f32>(arg0 + 0x50, temp_f0); gabi::store<f32>(arg0 + 0x80, temp_f0); gabi::store<f32>(arg0 + 0x18, temp_f0); gabi::store<f32>(arg0 + 0x24, temp_f0); gabi::store<f32>(arg0 + 0x5C, temp_f13); gabi::store<f32>(arg0 + 0x88, temp_f0); gabi::store<f32>(arg0 + 0x28, temp_f0); gabi::store<f32>(arg0 + 0x40, temp_f0); gabi::store<f32>(arg0 + 0x44, temp_f0);
}

VERIFY(0x02359D84, func_02359D84);
