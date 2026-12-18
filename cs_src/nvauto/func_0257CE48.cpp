#include "paintsplash.h"

static void func_0257CE48(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257CE48, void, arg0);
    s32 iVar1;
    u32 uVar2;
    s32 iVar3;
    u32 piVar4;

    iVar1 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    uVar2 = gabi::call<u32>(0x02320730, iVar1);
    if (uVar2 == 0) {
        gabi::call<void>(0x0231F6EC, iVar1, 0x400, 0);
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
        return;
    }
    uVar2 = gabi::call<u32>(0x0231D034, iVar1);
    if (uVar2 == 0) {
        gabi::call<void>(0x0231F6EC, iVar1, 0x400, 0);
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
        return;
    }
    iVar3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if ((gabi::load<u32>((u32)(iVar3 + 0x68)) & 0x80000000u) != 0) {
        gabi::call<void>(0x0231F6EC, iVar1, 0x400, 1);
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        piVar4 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar1 + 0x34)));
        gabi::store<s32>(piVar4, arg0);
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), 0u);
        return;
    }
    iVar3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    uVar2 = gabi::call<u32>(0x02115040, gabi::load<s32>((u32)(iVar3 + 0x34)));
    iVar3 = (s32)(uVar2 - gabi::ftoi(gabi::fmuls_ppc(gabi::load<f32>((u32)(gabi::load<s32>(0x100B5F30u) + 0x88)), gabi::load<f32>(0x1007FBE0u))));
    if (iVar3 < 0) {
        gabi::call<void>(0x0231F6EC, iVar1, 0x400, 0);
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        piVar4 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar1 + 0x34)));
        gabi::store<s32>(piVar4, iVar3);
    } else {
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), 0u);
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        piVar4 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar1 + 0x34)));
        gabi::store<s32>(piVar4, iVar3);
    }
    return;
}

VERIFY(0x0257CE48, func_0257CE48);
