#include "paintsplash.h"

struct Frame_022FB66C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_022FB66C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022FB66C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_022FB66C> frame;
    f32 fVar1;
    s32 iVar2;
    s32 iVar3;

    if ((u32)arg1 < gabi::load<u32>((u32)(arg0 + 0x38)) && ((iVar3 = gabi::load<s32>((u32)(arg0 + gabi::load<s32>((u32)(arg0 + 0x50)) * 4 + 0x30))), iVar3 != 0)) {
        gabi::call<void>(0x022F50AC, arg0, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC));
        iVar2 = iVar3 + arg1 * 0x20;
        fVar1 = gabi::load<f32>((u32)(iVar2 + 4));
        gabi::store<f32>((u32)arg2, gabi::fmuls_ppc(gabi::load<f32>((u32)(iVar3 + arg1 * 0x20)), gabi::load<f32>(gabi::ea(frame.get()->sp8))));
        gabi::store<f32>((u32)(arg2 + 4), gabi::fmuls_ppc(fVar1, gabi::load<f32>(gabi::ea(frame.get()->spC))));
        fVar1 = gabi::load<f32>((u32)(iVar2 + 0x24));
        gabi::store<f32>((u32)arg3, gabi::fmuls_ppc(gabi::load<f32>((u32)(iVar2 + 0x20)), gabi::load<f32>(gabi::ea(frame.get()->sp8))));
        gabi::store<f32>((u32)(arg3 + 4), gabi::fmuls_ppc(fVar1, gabi::load<f32>(gabi::ea(frame.get()->spC))));
    }
    return;
}

VERIFY(0x022FB66C, func_022FB66C);
