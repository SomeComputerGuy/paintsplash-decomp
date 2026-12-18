#include "paintsplash.h"

struct Frame_02283E9C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_02283E9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02283E9C, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_02283E9C> frame;
    s32 iVar1;
    u32 uVar2;
    f64 dVar3;
    f64 dVar4;
    f64 dVar5;
    f64 dVar6;
    f64 dVar7;
    f64 dVar8;

    uVar2 = (u32)((s32)(gabi::load<s32>((u32)arg3) & 0x20 ? 0u : (u32)1 << (gabi::load<s32>((u32)arg3) & 0x1F)));
    if ((uVar2 & 0x3f) != 0) {
        dVar3 = gabi::call<f64>(0x0226526C, arg1);
        dVar4 = gabi::call<f64>(0x02265134, arg1);
        dVar5 = gabi::call<f64>(0x0226527C, arg1);
        dVar6 = gabi::call<f64>(0x0225D490, arg1);
        gabi::call<f64>(0x0226526C, arg2);
        dVar7 = gabi::call<f64>(0x02265134, arg2);
        gabi::call<f64>(0x0226527C, arg2);
        dVar8 = gabi::call<f64>(0x0225D490, arg2);
        gabi::store<f32>(gabi::ea(frame.get()->spC), (f32)dVar4);
        if ((uVar2 & 0xc) != 0) {
            gabi::store<f32>(gabi::ea(frame.get()->sp8), (f32)gabi::fadd_ppc(dVar3, (f64)gabi::load<f32>((u32)(arg4 + 4)))); gabi::store<f32>(gabi::ea(frame.get()->sp10), (f32)gabi::fadd_ppc(dVar5, (f64)gabi::load<f32>((u32)(arg4 + 0xc))));
            gabi::call<void>(0x0225CD1C, arg1, (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x0226913C, arg1);
            return;
        }
        gabi::store<f32>(gabi::ea(frame.get()->sp10), (f32)dVar5); gabi::store<f32>(gabi::ea(frame.get()->sp8), (f32)dVar3);
        if ((uVar2 & 2) != 0) {
            iVar1 = gabi::call<s32>(0x0225B5D8, arg1);
            if ((gabi::load<u32>((u32)(iVar1 + 0x18)) & 1) == 0) {
                gabi::store<f32>(gabi::ea(frame.get()->spC), (f32)gabi::fsub_ppc(dVar7, dVar6));
                gabi::call<void>(0x0225CD1C, arg1, (s32)gabi::ea(frame.get()->sp8));
                return;
            }
        }
        if ((uVar2 & 1) != 0) {
            gabi::store<f32>(gabi::ea(frame.get()->spC), (f32)gabi::fadd_ppc(dVar7, dVar8));
            gabi::call<void>(0x0225CD1C, arg1, (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x0226913C, arg1);
        }
    }
    return;
}

VERIFY(0x02283E9C, func_02283E9C);
