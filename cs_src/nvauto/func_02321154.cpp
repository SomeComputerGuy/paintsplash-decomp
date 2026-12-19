#include "paintsplash.h"
#include "g_globals.h"

static void func_02321154(s32 arg0, s32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x02321154, void, arg0, arg1, arg2);
    f32 fVar1;
    f32 fVar2;
    f32 fVar3;

    if (g_1003773C.get() < arg2) {
        fVar1 = gabi::load<f32>((u32)(arg1 + 4)); fVar2 = gabi::load<f32>((u32)arg1); fVar3 = gabi::load<f32>((u32)(arg1 + 8));
        gabi::store<f32>((u32)(arg0 + 0xa00), arg2);
        gabi::store<f32>((u32)(arg0 + 0x9f4), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x9e8)), fVar2));
        gabi::store<f32>((u32)(arg0 + 0x9f8), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x9ec)), fVar1));
        gabi::store<f32>((u32)(arg0 + 0x9fc), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x9f0)), fVar3));
        return;
    }
    fVar1 = gabi::load<f32>((u32)(arg1 + 4)); fVar2 = gabi::load<f32>((u32)(arg1 + 8));
    gabi::store<f32>((u32)(arg0 + 0x9e8), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x9e8)), gabi::load<f32>((u32)arg1)));
    gabi::store<f32>((u32)(arg0 + 0x9ec), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x9ec)), fVar1));
    gabi::store<f32>((u32)(arg0 + 0x9f0), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x9f0)), fVar2));
    return;
}

VERIFY(0x02321154, func_02321154);
