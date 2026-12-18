#include "paintsplash.h"

static void func_0223E0B8(s32 arg0, s32 arg1, f32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x0223E0B8, void, arg0, arg1, arg2, arg3);
    f32 fVar1;
    f32 fVar2;
    f32 fVar3;
    s32 iVar4;
    f64 dVar5;
    f64 dVar6;

    dVar5 = (f64)arg2; iVar4 = gabi::load<s32>((u32)(arg0 + 0x19c)); fVar1 = gabi::load<f32>((u32)(arg0 + 0x194)); fVar2 = gabi::load<f32>((u32)(arg0 + 0x188));
    gabi::store<s32>((u32)(arg0 + 0x198), iVar4);
    gabi::store<f32>((u32)(arg0 + 0x188), arg2);
    fVar3 = gabi::load<f32>(0x10028C0Cu); dVar6 = (f64)gabi::load<f32>(0x10028C0Cu);
    gabi::store<f32>((u32)(arg0 + 400), arg3);
    gabi::store<s32>((u32)(arg0 + 0x19c), iVar4 + 1);
    gabi::store<f32>((u32)(arg0 + 0x194), fVar3);
    gabi::store<s32>((u32)(arg0 + 0x18c), arg1);
    gabi::call<void>(0x0223D63C, gabi::load<s32>((u32)((iVar4 + 1) * 4 + gabi::load<s32>((u32)(arg0 + 0x180)))), gabi::load<s32>((u32)(iVar4 * 4 + gabi::load<s32>((u32)(arg0 + 0x180)))));
    gabi::store<u8>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x19c)) * 4 + gabi::load<s32>((u32)(arg0 + 0x180)))) + 0x380), 1u);
    if (fVar1 < fVar2) {
        gabi::store<u8>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x198)) * 4 + gabi::load<s32>((u32)(arg0 + 0x180)))) + 0x380), 0u);
        gabi::call<void>(0x02362EA8, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x198)) * 4 + gabi::load<s32>((u32)(arg0 + 0x180)))), gabi::load<s32>((u32)(arg0 + 0x170)));
        iVar4 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x198)) * 4 + gabi::load<s32>((u32)(arg0 + 0x180))));
        gabi::store<u32>((u32)(iVar4 + 0x398), gabi::load<u32>((u32)(arg0 + 0x1a0)));
        gabi::store<u32>((u32)(iVar4 + 0x39c), gabi::load<u32>((u32)(arg0 + 0x1a4)));
        gabi::store<u32>((u32)(iVar4 + 0x3a0), gabi::load<u32>((u32)(arg0 + 0x1a8)));
    }
    if (dVar5 == dVar6) {
        gabi::store<u8>((u32)(arg0 + 0x1ac), 1u);
    }
    return;
}

VERIFY(0x0223E0B8, func_0223E0B8);
