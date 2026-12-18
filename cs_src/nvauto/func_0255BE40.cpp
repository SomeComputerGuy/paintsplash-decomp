#include "paintsplash.h"

static void func_0255BE40(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0255BE40, void, arg0, arg1);
    s32 iVar1;
    u32 puVar2;
    u32 uVar3;
    s32 iVar4;
    s32 iVar5;

    iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if ((gabi::load<u32>((u32)(iVar1 + 0x68)) & 0x80000000u) != 0) {
        puVar2 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar1 + 0x34)));
        gabi::store<u32>(puVar2, 0u);
    }
    uVar3 = gabi::call<u32>(0x02115040, gabi::load<s32>((u32)(iVar1 + 0x34)));
    if (uVar3 == 0) {
        iVar5 = gabi::call<s32>(0x0211E564, arg0);
        iVar4 = gabi::call<s32>(0x0211E564, arg1);
        gabi::call<void>(0x022C9C08, gabi::load<s32>(0x100B5F10u), iVar5, iVar4);
        puVar2 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar1 + 0x34)));
        gabi::store<u32>(puVar2, 1u);
LAB_0255bee4:
        iVar5 = gabi::call<s32>(0x022C9C80, gabi::load<s32>(0x100B5F10u));
        if (iVar5 == 0) {
            goto LAB_0255bf48;
        }
        iVar5 = gabi::call<s32>(0x0211E564, arg0);
        iVar4 = gabi::call<s32>(0x0211E564, arg1);
        gabi::call<void>(0x022DD198, gabi::load<s32>(0x100B5F0Cu), iVar5, iVar4);
        puVar2 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar1 + 0x34)));
        gabi::store<u32>(puVar2, 2u);
    } else {
        if (uVar3 == 1) {
            goto LAB_0255bee4;
        }
        if (uVar3 != 2) {
            goto LAB_0255bf48;
        }
    }
    iVar5 = gabi::call<s32>(0x022DD0F4, gabi::load<s32>(0x100B5F0Cu));
    if (iVar5 != 0) {
        gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
        return;
    }
LAB_0255bf48:
    gabi::store<u32>((u32)(iVar1 + 0x14), 0u);
    return;
}

VERIFY(0x0255BE40, func_0255BE40);
