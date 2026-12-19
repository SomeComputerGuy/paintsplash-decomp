#include "paintsplash.h"

static void func_0229622C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0229622C, void, arg0, arg1, arg2, arg3, arg4, arg5, farg0, farg1, farg2);
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f8;
    f32 temp_f9;
    s32 temp_r0;
    f32 spC;
    f32 sp8;
    f32 callRet0;

    gabi::store<s32>(arg0, gabi::load<s32>(arg2 + 0x44));
    gabi::store<s32>(arg0 + 4, gabi::load<s32>(arg2 + 0x48));
    gabi::store<s32>(arg0 + 8, gabi::load<s32>(arg2 + 0x4C));
    sp8 = gabi::fadds_ppc(gabi::load<f32>(arg2 + 0xC), gabi::load<f32>(arg5)); spC = gabi::fadds_ppc(gabi::load<f32>(arg2 + 0x10), gabi::load<f32>(arg5 + 4)); temp_f9 = gabi::fadds_ppc(gabi::load<f32>(arg2 + 0x14), gabi::load<f32>(arg5 + 8));
    gabi::store<f32>(arg0 + 0x10, spC); gabi::store<f32>(arg0 + 0x4C, sp8); gabi::store<f32>(arg0 + 0x14, temp_f9); gabi::store<f32>(arg0 + 0xC, sp8);
    temp_f1 = gabi::load<f32>(arg2 + 0x5C);
    gabi::store<f32>(arg0 + 0x18, temp_f1);
    temp_f2 = gabi::load<f32>(arg3 + 0x18);
    gabi::store<f32>(arg0 + 0x1C, temp_f2);
    callRet0 = gabi::call<f32>(0x0229606C, temp_f1, temp_f2);
    gabi::store<f32>(arg0 + 0x20, callRet0);
    gabi::store<f32>(arg0 + 0x28, gabi::load<f32>(arg3));
    temp_f8 = gabi::load<f32>(arg3 + 4);
    gabi::store<f32>(arg0 + 0x24, farg1); gabi::store<f32>(arg0 + 0x2C, temp_f8);
    gabi::store<s32>(arg0 + 0x30, gabi::load<s32>(arg4));
    temp_f1_2 = gabi::load<f32>(0x1002B68Cu);
    gabi::store<s32>(arg0 + 0x34, gabi::load<s32>(arg4 + 4));
    temp_r0 = gabi::load<s32>(arg4 + 8);
    gabi::store<f32>(arg0 + 0x48, farg0); gabi::store<s32>(arg0 + 0x38, temp_r0); gabi::store<f32>(arg0 + 0x3C, farg2); gabi::store<s8>(arg0 + 0x41, (s8)arg1); gabi::store<f32>(arg0 + 0x44, temp_f1_2);
    gabi::call<void>(0x02296150, arg0);
    gabi::store<s8>(arg0 + 0x40, (s8)1);
    if (farg0 == temp_f1_2) {
        gabi::store<f32>(arg0 + 0x44, gabi::load<f32>(arg0 + 0x48));
    }
    gabi::call<void>(0x02295AFC, arg0, arg2, arg3, temp_f1_2);
    gabi::store<s8>(arg0 + 0x40, (s8)0);
}

VERIFY(0x0229622C, func_0229622C);
