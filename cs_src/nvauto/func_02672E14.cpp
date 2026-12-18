#include "paintsplash.h"

static void func_02672E14(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02672E14, void, arg0, arg1);
    s32 iVar1;
    s32 arg0_00;
    u32 pfVar2;
    s32 arg0_01;
    f64 dVar3;

    if (arg1 == gabi::load<s32>((u32)(arg0 + 8))) {
        return;
    }
    if (arg1 == 1) {
        iVar1 = gabi::call<s32>(0x02660E04, gabi::load<s32>((u32)arg0));
        arg0_01 = gabi::load<s32>((u32)(iVar1 + 0x78));
        iVar1 = 0x10095704;
        if (gabi::load<s8>((u32)(arg0 + 5)) != '\0') {
            iVar1 = 0x10095708;
        }
        arg0_00 = gabi::call<s32>(0x02660E04, gabi::load<s32>((u32)arg0));
        gabi::call<void>(0x0238DC20, arg0_00, iVar1, 0, 0);
        if (gabi::load<s8>((u32)(arg0 + 6)) != '\0') {
            dVar3 = gabi::call<f64>(0x023584F0, arg0_01, 0);
            gabi::call<void>(0x023584D0, arg0_01, 0, (f32)dVar3);
            gabi::store<u32>((u32)(arg0 + 8), 1u);
            return;
        }
        pfVar2 = (u32)gabi::call<s32>(0x026618A4, gabi::load<s32>((u32)arg0));
        if (gabi::load<s8>((u32)(arg0 + 5)) != '\0') {
            gabi::call<void>(0x025A1BC0, 0x10095724, 0x10095724, 0, 0x21, gabi::load<f32>(pfVar2), gabi::load<f32>(pfVar2 + 1 * 4), gabi::load<f32>(pfVar2 + 2 * 4), gabi::load<f32>(0x100956FCu), gabi::load<f32>(0x100956FCu), gabi::load<f32>(0x10095700u));
            gabi::store<u32>((u32)(arg0 + 8), 1u);
            return;
        }
        gabi::call<void>(0x025A1BC0, 0x10095710, 0x10095710, 0, 0x21, gabi::load<f32>(pfVar2), gabi::load<f32>(pfVar2 + 1 * 4), gabi::load<f32>(pfVar2 + 2 * 4), gabi::load<f32>(0x100956FCu), gabi::load<f32>(0x100956FCu), gabi::load<f32>(0x10095700u));
    }
    gabi::store<s32>((u32)(arg0 + 8), arg1);
    return;
}

VERIFY(0x02672E14, func_02672E14);
