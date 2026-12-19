#include "paintsplash.h"

static void func_0215F608(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7)
{
    PAINTSPLASH_FUNC(0x0215F608, void, arg0, farg0, farg1, farg2, farg3, farg4, farg5, farg6, farg7);
    u32 entrySp = gabi::cpu->r[1];
    gabi::NativeFrame<0x60u> frame;
    f32 temp_f10;
    f32 sp28;
    f32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;

    temp_f10 = (f32)gabi::load<f64>(entrySp + 0x8);
    gabi::store<f32>(entrySp + 0x8, temp_f10); sp14 = farg3; sp18 = farg4; sp1C = farg5; sp8 = farg0;
    gabi::store<f32>((frame + 0x38), sp14); spC = farg1; sp20 = farg6; sp28 = temp_f10; sp24 = farg7; gabi::store<f32>((frame + 0x40), sp1C);
    gabi::store<f32>((frame + 0x48), sp24); sp10 = farg2; gabi::store<f32>((frame + 0x4C), sp28); gabi::store<f32>((frame + 0x3C), sp18); gabi::store<f32>((frame + 0x2C), sp8); gabi::store<f32>((frame + 0x30), spC); gabi::store<f32>((frame + 0x44), sp20);
    gabi::store<f32>((frame + 0x34), sp10);
    gabi::call<void>(0x022AEA44, gabi::load<s32>(arg0 + 0x284), 0x1001B9B0, 0, (s32)(frame + 0x2C), (s32)(frame + 0x38), (s32)(frame + 0x44), gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x278), gabi::load<f32>(arg0 + 0x27C)));
}

VERIFY(0x0215F608, func_0215F608);
