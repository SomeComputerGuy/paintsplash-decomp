#include "paintsplash.h"

static void func_022A1998(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A1998, void, arg0);
    s32 iVar1;
    u32 uVar2;
    u8 bVar3;
    u8 bVar4;
    s8 cVar5;
    s32 arg0_00;
    s32 arg1;
    f64 dVar6;
    f64 dVar7;

    dVar7 = (f64)gabi::load<f32>((u32)(gabi::load<s32>(0x100B5F30u) + 0x88)); arg1 = gabi::load<s32>((u32)arg0); arg0_00 = gabi::load<s32>((u32)(arg0 + 4));
    gabi::call<void>(0x0229CD78, arg0 + 0x2a8, arg1, gabi::load<f32>((u32)(gabi::load<s32>(0x100B5F30u) + 0x88)));
    iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x34)), arg0);
    if (iVar1 == 0) {
        gabi::call<void>(0x0229D060, arg0 + 0x38, arg1);
        gabi::call<void>(0x0229C7F4, arg0 + 0x2a8, arg1, (f32)dVar7);
        return;
    }
    if (gabi::load<s8>((u32)(arg0 + 0x30)) == '\0') {
        gabi::call<void>(0x0229D314, arg0 + 0x278, arg1, (f32)dVar7);
    }
    iVar1 = gabi::call<s32>(0x02320F68, arg0_00);
    if (iVar1 == 0 && ((iVar1 = gabi::call<s32>(0x0231C808, arg0_00)), iVar1 != 0 || ((uVar2 = gabi::call<u32>(0x0231D034, arg0_00)), uVar2 != 0))) {
        if (gabi::load<s8>((u32)(arg0 + 0x31)) == '\0') {
            gabi::call<void>(0x0229D060, arg0 + 0x38, arg1);
            gabi::call<void>(0x0229C7F4, arg0 + 0x2a8, arg1, (f32)dVar7);
            bVar3 = gabi::call<u8>(0x022A07D8, arg0 + 0x38);
            gabi::call<void>(0x022A07C0, arg0 + 0x2a8, (s32)(u32)bVar3);
            return;
        }
        gabi::call<void>(0x0229DEB0, arg0, (f32)dVar7);
        iVar1 = gabi::call<s32>(0x0229D58C, arg0 + 0x38);
        gabi::call<void>(0x0229F46C, iVar1, arg1, (f32)dVar7);
        gabi::call<void>(0x022A00BC, arg0 + 0x100, (f32)dVar7);
        dVar6 = gabi::call<f64>(0x022A0118, arg0 + 0x38);
        iVar1 = gabi::call<s32>(0x022A0110, arg0 + 0xa8, (f32)dVar6);
        gabi::call<void>(0x022A04A0, iVar1, arg0_00, (f32)dVar7);
        gabi::call<void>(0x0229C7F4, arg0 + 0x2a8, arg1, (f32)dVar7);
        bVar3 = gabi::call<u8>(0x022A07D8, arg0 + 0x38);
        gabi::call<void>(0x022A07C0, arg0 + 0x2a8, (s32)(u32)bVar3);
        return;
    }
    if (gabi::load<s8>((u32)(arg0 + 0x31)) == '\0') {
        gabi::call<void>(0x022A07E0, arg0 + 0x38, arg1);
        gabi::call<void>(0x0229DC34, arg0 + 0xa8);
        gabi::call<void>(0x0229DD00, arg0 + 0x100);
        gabi::store<u8>((u32)(arg0 + 0x31), 1u);
    }
    gabi::call<void>(0x0229DEB0, arg0, (f32)dVar7);
    dVar6 = gabi::call<f64>(0x022A088C, arg0 + 0x38);
    gabi::call<void>(0x022A0844, arg0 + 0x100, (f32)dVar6);
    gabi::call<void>(0x022A0900, arg0, arg1);
    iVar1 = gabi::call<s32>(0x022A0A44, arg0);
    if (iVar1 != 0) {
        gabi::call<s32>(0x0229D58C, arg0 + 0x38);
    }
    gabi::call<void>(0x0229F46C, arg0 + 0x38, arg1, (f32)dVar7);
    gabi::call<void>(0x022A00BC, arg0 + 0x100, (f32)dVar7);
    dVar6 = gabi::call<f64>(0x022A0118, arg0 + 0x38);
    iVar1 = gabi::call<s32>(0x022A0110, arg0 + 0xa8, (f32)dVar6);
    gabi::call<void>(0x022A04A0, iVar1, arg0_00, (f32)dVar7);
    bVar3 = gabi::call<u8>(0x022A07D8, arg0 + 0x38);
    gabi::call<void>(0x022A07C0, arg0 + 0x2a8, (s32)(u32)bVar3);
    bVar4 = gabi::call<u8>(0x022A0C00, arg1);
    gabi::call<void>(0x022A0AB0, arg0 + 0xa8, arg0_00, (s32)(u32)bVar4);
    gabi::call<void>(0x022A1830, arg0 + 0x28c, arg1);
    cVar5 = gabi::call<s8>(0x022A1970, arg0 + 0x28c);
    if (cVar5 != '\0') {
        gabi::call<void>(0x022A1978, arg0 + 0x38);
    }
    dVar6 = gabi::call<f64>(0x022A1984, arg0 + 0x38);
    gabi::call<void>(0x022A0570, arg0 + 0x2a8, (f32)dVar6);
    gabi::call<void>(0x0229C7F4, arg0 + 0x2a8, arg1, (f32)dVar7);
    dVar7 = gabi::call<f64>(0x022A088C, arg0 + 0x38);
    gabi::call<void>(0x022634A0, arg0_00, 1, (f32)gabi::fsub_ppc((f64)gabi::load<f32>(0x1002C544u), dVar7));
    return;
}

VERIFY(0x022A1998, func_022A1998);
