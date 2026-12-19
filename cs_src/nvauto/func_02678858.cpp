#include "paintsplash.h"
#include "g_globals.h"

static void func_02678858(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02678858, void, arg0);
    s32 arg1;
    f64 dVar1;

    arg1 = gabi::load<s32>((u32)(arg0 + 0x34));
    if (arg1 != gabi::load<s32>((u32)(arg0 + 0x30))) {
        dVar1 = gabi::call<f64>(0x02412A80, 6, g_10095F10.get(), g_10095F14.get(), __builtin_fabsf((f32)(f64)(s32)(gabi::load<s32>((u32)(arg0 + 0x30)) - gabi::load<s32>((u32)(arg0 + 0x2c)) ^ 0x80000000u ^ 0x80000000u)), g_10095F18.get());
        dVar1 = gabi::call<f64>(0x02412A80, 6, (f32)(f64)(s32)(gabi::load<u32>((u32)(arg0 + 0x2c)) ^ 0x80000000u ^ 0x80000000u), (f32)(f64)(s32)(gabi::load<u32>((u32)(arg0 + 0x30)) ^ 0x80000000u ^ 0x80000000u), gabi::load<f32>((u32)(arg0 + 0x38)), (f32)dVar1);
        arg1 = gabi::ftoi(dVar1);
        gabi::store<s32>((u32)(arg0 + 0x34), arg1);
        gabi::store<f32>((u32)(arg0 + 0x38), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x38)), gabi::load<f32>((u32)((s32)g_100B5F30.get() + 0x58))));
    }
    gabi::call<void>(0x0267794C, arg0, arg1);
    return;
}

VERIFY(0x02678858, func_02678858);
