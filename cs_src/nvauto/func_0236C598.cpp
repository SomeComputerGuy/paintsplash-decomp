#include "paintsplash.h"

static void func_0236C598(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0236C598, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f13;

    temp_f0 = gabi::load<f32>(0x1003A764u); temp_f13 = gabi::load<f32>(0x1003A760u);
    gabi::store<f32>(arg0 + 0x38, temp_f0); gabi::store<f32>(arg0 + 0x40, temp_f13); gabi::store<f32>(arg0 + 0x34, temp_f13); gabi::store<f32>(arg0 + 0x44, temp_f0); gabi::store<f32>(arg0 + 0x3C, temp_f0);
    gabi::store<f32>(arg0 + 0x74, gabi::load<f32>(arg0 + 0x44));
    gabi::store<f32>(arg0 + 0x6C, gabi::load<f32>(arg0 + 0x3C));
    gabi::store<f32>(arg0 + 0x48, temp_f13);
    gabi::store<s32>(arg0 + 0x58, gabi::load<s32>(arg0 + 0x80));
    gabi::store<f32>(arg0 + 0x68, gabi::load<f32>(arg0 + 0x38));
    gabi::store<s32>(arg0 + 0x60, gabi::load<s32>(arg0 + 0x88));
    gabi::store<f32>(arg0 + 0x64, gabi::load<f32>(arg0 + 0x34));
    gabi::store<f32>(arg0 + 0x70, gabi::load<f32>(arg0 + 0x40));
    gabi::store<s32>(arg0 + 0x5C, gabi::load<s32>(arg0 + 0x84));
    gabi::store<s32>(arg0 + 0x50, gabi::load<s32>(arg0 + 0x78));
    gabi::store<f32>(arg0 + 0x4C, gabi::load<f32>(arg1));
    gabi::store<s32>(arg0 + 0x54, gabi::load<s32>(arg0 + 0x7C));
}

VERIFY(0x0236C598, func_0236C598);
