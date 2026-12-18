#include "paintsplash.h"

static void func_0211245C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0211245C, void, arg0, arg1);
    f32 temp_f16;
    f32 temp_f17;
    f32 temp_f18;
    f32 temp_f19;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    s32 var_r3;

    temp_f22 = -gabi::load<f32>(arg0 + 0x18); temp_f19 = -gabi::load<f32>(arg0); temp_f23 = -gabi::load<f32>(arg0 + 0x1C); temp_f18 = -gabi::load<f32>(arg0 + 4); temp_f24 = -gabi::load<f32>(arg0 + 0x20); temp_f25 = -gabi::load<f32>(arg0 + 0x24); temp_f20 = -gabi::load<f32>(arg0 + 0x10); temp_f17 = -gabi::load<f32>(arg0 + 8); temp_f16 = -gabi::load<f32>(arg0 + 0xC); temp_f31 = -gabi::load<f32>(arg0 + 0x3C); temp_f26 = -gabi::load<f32>(arg0 + 0x28); temp_f27 = -gabi::load<f32>(arg0 + 0x2C); temp_f21 = -gabi::load<f32>(arg0 + 0x14); temp_f28 = -gabi::load<f32>(arg0 + 0x30); temp_f29 = -gabi::load<f32>(arg0 + 0x34); var_r3 = arg1; temp_f30 = -gabi::load<f32>(arg0 + 0x38);
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x40)), var_r3 == 0 == 0)) {
        gabi::store<f32>(var_r3 + 0x34, temp_f29); gabi::store<f32>(var_r3 + 0x3C, temp_f31); gabi::store<f32>(var_r3 + 0x24, temp_f25); gabi::store<f32>(var_r3 + 0x2C, temp_f27); gabi::store<f32>(var_r3 + 0x14, temp_f21); gabi::store<f32>(var_r3 + 0x1C, temp_f23); gabi::store<f32>(var_r3 + 4, temp_f18); gabi::store<f32>(var_r3 + 0xC, temp_f16); gabi::store<f32>(var_r3 + 8, temp_f17); gabi::store<f32>(var_r3, temp_f19); gabi::store<f32>(var_r3 + 0x18, temp_f22); gabi::store<f32>(var_r3 + 0x10, temp_f20); gabi::store<f32>(var_r3 + 0x28, temp_f26); gabi::store<f32>(var_r3 + 0x20, temp_f24); gabi::store<f32>(var_r3 + 0x38, temp_f30); gabi::store<f32>(var_r3 + 0x30, temp_f28);
    }
}

VERIFY(0x0211245C, func_0211245C);
