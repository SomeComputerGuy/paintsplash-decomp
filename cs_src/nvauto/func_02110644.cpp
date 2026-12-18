#include "paintsplash.h"

static void func_02110644(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02110644, void, arg0, arg1);
    f32 fVar1;
    f32 fVar2;
    f32 fVar3;
    f32 fVar4;
    f32 fVar5;

    fVar1 = gabi::load<f32>((u32)(arg1 + 4)); fVar2 = gabi::load<f32>((u32)(arg1 + 0xc)); fVar3 = gabi::load<f32>((u32)(arg1 + 0x10)); fVar4 = gabi::load<f32>((u32)(arg1 + 0x14)); fVar5 = gabi::load<f32>((u32)(arg1 + 8));
    gabi::store<f32>((u32)arg0, -gabi::load<f32>((u32)arg1));
    gabi::store<f32>((u32)(arg0 + 0xc), -fVar2);
    gabi::store<f32>((u32)(arg0 + 8), -fVar5);
    gabi::store<f32>((u32)(arg0 + 0x14), -fVar4);
    gabi::store<f32>((u32)(arg0 + 4), -fVar1);
    gabi::store<f32>((u32)(arg0 + 0x10), -fVar3);
    return;
}

VERIFY(0x02110644, func_02110644);
