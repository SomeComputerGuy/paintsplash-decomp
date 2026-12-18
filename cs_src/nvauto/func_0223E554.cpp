#include "paintsplash.h"

static void func_0223E554(s32 arg0, s32 arg1, f32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x0223E554, void, arg0, arg1, arg2, arg3);
    f32 fVar1;
    f32 fVar2;
    s32 iVar3;
    f64 dVar4;
    f64 dVar5;
    f64 dVar6;

    dVar5 = (f64)arg3; dVar4 = (f64)arg2; fVar1 = gabi::load<f32>((u32)(arg0 + 0x188)); fVar2 = gabi::load<f32>((u32)(arg0 + 0x194)); dVar6 = (f64)gabi::load<f32>(0x10028C0Cu);
    gabi::call<void>(0x0223E0B8, arg0, 0, gabi::load<f32>(0x10028C0Cu), gabi::load<f32>(0x10028C10u));
    gabi::call<void>(0x0223E204, arg0, arg1, (f32)dVar4, (f32)dVar5);
    if (fVar2 < fVar1) {
        gabi::store<u8>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x198)) * 4 + gabi::load<s32>((u32)(arg0 + 0x180)))) + 0x380), 0u);
        gabi::call<void>(0x02362EA8, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x198)) * 4 + gabi::load<s32>((u32)(arg0 + 0x180)))), gabi::load<s32>((u32)(arg0 + 0x170)));
        iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x198)) * 4 + gabi::load<s32>((u32)(arg0 + 0x180))));
        gabi::store<u32>((u32)(iVar3 + 0x398), gabi::load<u32>((u32)(arg0 + 0x1a0)));
        gabi::store<u32>((u32)(iVar3 + 0x39c), gabi::load<u32>((u32)(arg0 + 0x1a4)));
        gabi::store<u32>((u32)(iVar3 + 0x3a0), gabi::load<u32>((u32)(arg0 + 0x1a8)));
    }
    if (dVar4 == dVar6) {
        gabi::store<u8>((u32)(arg0 + 0x1ac), 1u);
    }
    return;
}

VERIFY(0x0223E554, func_0223E554);
