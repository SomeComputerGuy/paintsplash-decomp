#include "paintsplash.h"
#include "g_globals.h"

static void func_023006F8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023006F8, void, arg0, arg1, arg2);
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f9;
    u32 temp_r3;
    f32 callRet0;

    gabi::call<void>(0x023006E4);
    temp_r3 = (u32)gabi::call<s32>(0x02379F4C, (s32)gabi::cpu->r[3]);
    temp_f30 = gabi::load<f32>(temp_r3 + 0x24); temp_f31 = gabi::load<f32>(temp_r3 + 0x20); temp_f29 = gabi::load<f32>(temp_r3 + 0x28);
    callRet0 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f29, temp_f29, gabi::fmadds(temp_f31, temp_f31, gabi::fmuls_ppc(temp_f30, temp_f30))));
    temp_f9 = gabi::fdivs_ppc(g_100354D4.get(), callRet0);
    temp_f31_2 = gabi::fmuls_ppc(temp_f31, temp_f9); temp_f30_2 = gabi::fmuls_ppc(temp_f30, temp_f9);
    gabi::store<f32>(arg1, temp_f31_2); temp_f29_2 = gabi::fmuls_ppc(temp_f29, temp_f9);
    gabi::store<f32>(arg1 + 8, temp_f29_2); gabi::store<f32>(arg1 + 4, temp_f30_2);
    gabi::store<f32>(arg1 + 0xC, -gabi::fmadds(gabi::load<f32>(arg2 + 8), temp_f29_2, gabi::fmadds(gabi::load<f32>(arg2), temp_f31_2, gabi::fmuls_ppc(gabi::load<f32>(arg2 + 4), temp_f30_2))));
}

VERIFY(0x023006F8, func_023006F8);
