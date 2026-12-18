#include "paintsplash.h"

static void func_021AEE44(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021AEE44, void, arg0, arg1, arg2);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    u32 uVar5;
    s32 iVar6;
    u32 uVar7;

    iVar3 = arg1 * 4; iVar6 = arg0 + 0x2bb4;
    if (gabi::load<s32>((u32)(iVar6 + iVar3)) != 0 && ((iVar1 = arg2 * 4), gabi::load<s32>((u32)(iVar6 + iVar1)) != 0)) {
        iVar2 = gabi::call<s32>(0x021349C0, gabi::load<s32>((u32)(iVar6 + iVar3)));
        uVar7 = gabi::load<u32>((u32)(iVar2 + 0x2bd0));
        iVar2 = gabi::call<s32>(0x021349C0, gabi::load<s32>((u32)(iVar6 + iVar1)));
        uVar5 = gabi::load<u32>((u32)(iVar2 + 0x2bd0)); uVar4 = gabi::load<u32>((u32)(iVar6 + iVar3));
        gabi::store<u32>((u32)(iVar6 + iVar3), gabi::load<u32>((u32)(iVar6 + iVar1)));
        gabi::store<u32>((u32)(iVar6 + iVar1), uVar4);
        iVar3 = gabi::call<s32>(0x021349C0, gabi::load<s32>((u32)(iVar6 + iVar3)));
        gabi::store<u32>((u32)(iVar3 + 0x2bd0), uVar7);
        iVar3 = gabi::call<s32>(0x021349C0, gabi::load<s32>((u32)(iVar6 + iVar1)));
        gabi::store<u32>((u32)(iVar3 + 0x2bd0), uVar5);
    }
    return;
}

VERIFY(0x021AEE44, func_021AEE44);
