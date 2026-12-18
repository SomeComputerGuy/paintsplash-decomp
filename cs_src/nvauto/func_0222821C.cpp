#include "paintsplash.h"

static void func_0222821C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0222821C, void, arg0, arg1, arg2, arg3, arg4, arg5);
    f32 temp_f0;
    f32 temp_f13;
    s32 temp_r3;
    s32 var_r29;

    gabi::store<s32>(arg0 + 0x18, arg2); gabi::store<s32>(arg0 + 0x1C, arg3); gabi::store<s32>(arg0 + 0x44, arg5); temp_r3 = arg0 + 0x14; gabi::store<s32>(arg0 + 0x98, 0x10203); gabi::store<s32>(arg0 + 0x8C, 1);
    gabi::store<s32>(arg0 + 0x10, temp_r3); var_r29 = 0; gabi::store<s32>(arg0 + 0x68, 0); gabi::store<s32>(arg0 + 0x94, 1); gabi::store<s32>(arg0 + 0x4C, 0x1000); gabi::store<s32>(arg0 + 0x28, arg4); gabi::store<s32>(arg0 + 0x34, arg2 * arg3 * 4); gabi::store<s32>(arg0 + 0x60, 0); gabi::store<s32>(arg0 + 0x90, 0); gabi::store<s32>(arg0 + 0x84, 0); gabi::store<s32>(arg0 + 0x54, 0); gabi::store<s32>(arg0 + 0x88, 0); gabi::store<s32>(arg0 + 0x6C, 0); gabi::store<s32>(arg0 + 0x20, 1); gabi::store<s32>(arg0 + 0x14, 5); gabi::store<s32>(arg0 + 0x70, 0); gabi::store<s32>(arg0 + 0x7C, 0); gabi::store<s32>(arg0 + 0x64, 0); gabi::store<s32>(arg0 + 0x48, 0); gabi::store<s32>(arg0 + 0x5C, 0); gabi::store<s32>(arg0 + 0x74, 0); gabi::store<s32>(arg0 + 0x58, 0); gabi::store<s32>(arg0 + 0x78, 0); gabi::store<s32>(arg0 + 0x80, 0); gabi::store<s32>(arg0 + 0x3C, 0); gabi::store<s32>(arg0 + 0x30, 1); gabi::store<s32>(arg0 + 0x2C, 0); gabi::store<s32>(arg0 + 0x50, arg2); gabi::store<u32>(arg0 + 0x24, 1u);
    gabi::call<void>(0xC0004F68, temp_r3, arg1, arg2, 0x1000);
    gabi::store<s32>(arg0 + 0x38, arg1);
    if (gabi::load<u32>(arg0 + 0x24) > 1) {
        var_r29 = arg1 + gabi::load<s32>(arg0 + 0x54);
    }
    gabi::store<s32>(arg0 + 0x40, var_r29);
    temp_f13 = gabi::load<f32>(0x10026000u); temp_f0 = gabi::load<f32>(0x10026004u);
    gabi::store<f32>(arg0 + 4, temp_f13); gabi::store<f32>(arg0 + 8, temp_f0); gabi::store<f32>(arg0, temp_f13); gabi::store<f32>(arg0 + 0xC, temp_f0);
}

VERIFY(0x0222821C, func_0222821C);
