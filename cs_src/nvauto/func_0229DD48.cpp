#include "paintsplash.h"

static void func_0229DD48(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229DD48, void, arg0);
    f32 temp_f13;

    temp_f13 = gabi::load<f32>(0x1002BD20u);
    gabi::store<s32>(arg0 + 0xC, 2);
    gabi::store<f32>(arg0 + 0x14, temp_f13);
    gabi::store<s32>(arg0 + 0x10, 0);
    gabi::store<f32>(arg0 + 0x3C, temp_f13);
    gabi::store<f32>(arg0 + 0x64, gabi::load<f32>(0x100B4B90u));
    gabi::store<f32>(arg0 + 0x68, temp_f13);
    gabi::store<f32>(arg0 + 0x38, temp_f13);
    gabi::store<s8>(arg0 + 0x19, (s8)0);
    gabi::store<f32>(arg0 + 0x40, temp_f13);
}

VERIFY(0x0229DD48, func_0229DD48);
