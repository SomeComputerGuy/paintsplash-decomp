#include "paintsplash.h"

static void func_021D9098(s32 arg0, s32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x021D9098, void, arg0, arg1, arg2);
    f32 fVar1;

    fVar1 = gabi::load<f32>((u32)(arg1 + 4));
    gabi::store<f32>((u32)arg0, gabi::fmuls_ppc(gabi::load<f32>((u32)arg1), arg2));
    gabi::store<f32>((u32)(arg0 + 4), gabi::fmuls_ppc(fVar1, arg2));
    gabi::store<f32>((u32)(arg0 + 8), gabi::fmuls_ppc(arg2, gabi::load<f32>((u32)(arg1 + 8))));
    return;
}

VERIFY(0x021D9098, func_021D9098);
