#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0230DB48 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_0230DB48(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230DB48, void, arg0);
    gabi::Local<Frame_0230DB48> frame;
    f32 fVar1;
    s32 iVar2;
    u32 pfVar3;
    s32 iVar4;
    u8 bVar5;
    f64 dVar6;
    f64 dVar7;
    f64 dVar8;
    f64 dVar9;

    iVar2 = gabi::call<s32>(0x02306A78, arg0);
    iVar2 = gabi::load<s32>((u32)(iVar2 + 0x8958));
    if (iVar2 != 0) {
        if (gabi::load<s32>((u32)(arg0 + 0x20)) != 0) {
            pfVar3 = (u32)gabi::call<s32>(0x022613F0, gabi::load<s32>((u32)(arg0 + 0x20)));
            dVar7 = (f64)gabi::load<f32>(pfVar3 + 1 * 4); dVar8 = (f64)gabi::load<f32>(pfVar3 + 2 * 4); dVar9 = (f64)gabi::load<f32>(pfVar3);
            iVar4 = gabi::call<s32>(0x02306A94, arg0);
            dVar7 = (f64)(f32)gabi::fsub_ppc(dVar7, (f64)gabi::load<f32>((u32)(iVar4 + 0x7c))); dVar6 = (f64)gabi::load<f32>((u32)(arg0 + 0x28));
            bVar5 = (u8)(dVar7 < dVar6);
            if (bVar5) {
                gabi::call<void>(0x0226396C, gabi::load<s32>((u32)(arg0 + 0x20)), 0x10036360);
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x20)) + 0x974)) + 0x10c)), gabi::load<s32>((u32)(arg0 + 0x20)), 0x10036368, 0, 0);
                gabi::call<void>(0x0225D57C, gabi::load<s32>((u32)(arg0 + 0x20)));
                gabi::call<void>(0x022F1900, iVar2, 0x10036370);
                dVar7 = dVar6;
            }
            gabi::store<f32>(gabi::ea(frame.get()->spC), (f32)dVar7); gabi::store<f32>(gabi::ea(frame.get()->sp8), (f32)dVar9); gabi::store<f32>(gabi::ea(frame.get()->sp10), (f32)dVar8);
            gabi::call<void>(0x0225CD1C, gabi::load<s32>((u32)(arg0 + 0x20)), (s32)gabi::ea(frame.get()->sp8));
            dVar6 = (f64)gabi::load<f32>((u32)(iVar2 + 0x224));
            iVar4 = gabi::call<s32>(0x02262800, gabi::load<s32>((u32)(arg0 + 0x20)));
            fVar1 = gabi::load<f32>((u32)(iVar4 + 0xe0));
            gabi::store<f32>((u32)(iVar2 + 0x224), (f32)dVar6);
            gabi::store<f32>((u32)(iVar2 + 0x228), (f32)gabi::fadd_ppc(dVar7, (f64)fVar1));
            if (!bVar5) {
                goto LAB_0230dcd0;
            }
        }
    }
    iVar2 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (iVar2 != 0) {
        gabi::call<void>(0x0225D57C, iVar2);
        gabi::call<void>(0x0232B3C4, iVar2, 0);
        gabi::call<void>(0x02263498, iVar2, g_100362EC.get());
        gabi::call<void>(0x0231F6EC, iVar2, 1, 1);
    }
    gabi::store<u32>((u32)(arg0 + 0xc), 2u);
LAB_0230dcd0:
    return;
}

VERIFY(0x0230DB48, func_0230DB48);
