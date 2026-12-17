#include "paintsplash.h"

static void func_0235A79C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0235A79C, void, arg0);
    f32 temp_f1;
    u32 temp_r0;
    u32 temp_r12;

    gabi::call<void>(0xC0004FE0, arg0 + 0x3C);
    temp_r12 = gabi::load<u32>(gabi::load<u32>(arg0 + 0xD8)); temp_r0 = gabi::load<u32>(gabi::load<u32>(arg0 + 0xDC)); temp_f1 = gabi::load<f32>(0x10039768u);
    gabi::call<void>(0xC0005190, temp_f1, temp_f1, (f32)(f64)temp_r12, (f32)(f64)temp_r0, temp_f1, gabi::load<f32>(0x10039778u));
    gabi::call<void>(0xC00050F0, 0, 0, (s32)gabi::load<u32>(gabi::load<u32>(arg0 + 0xD8)), (s32)gabi::load<u32>(gabi::load<u32>(arg0 + 0xDC)));
}

VERIFY(0x0235A79C, func_0235A79C);
