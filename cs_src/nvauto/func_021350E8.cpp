#include "paintsplash.h"

static void func_021350E8(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x021350E8, void, arg0, arg1, farg0, farg1, farg2);
    gabi::NativeFrame<0x18u> frame;

    gabi::store<f32>((frame + 0x8), farg1); gabi::store<f32>((frame + 0xC), farg2);
    gabi::call<void>(0x0241396C, (s32)(frame + 0x8), (s32)(frame + 0xC), farg0);
    gabi::store<f32>(arg0, gabi::fadds_ppc(gabi::load<f32>(arg0), gabi::load<f32>((frame + 0x8))));
    gabi::store<f32>(arg1, gabi::fadds_ppc(gabi::load<f32>(arg1), gabi::load<f32>((frame + 0xC))));
}

VERIFY(0x021350E8, func_021350E8);
