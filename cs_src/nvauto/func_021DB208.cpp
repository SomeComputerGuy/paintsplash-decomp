#include "paintsplash.h"

static void func_021DB208(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021DB208, void, arg0, arg1, arg2);
    s32 iVar1;
    u32 uVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    u32 uVar6;
    u32 uVar7;

    uVar6 = gabi::load<u32>((u32)(arg1 + 0xc));
    if ((u32)arg2 < uVar6) {
        iVar5 = gabi::load<s32>((u32)(arg1 + 0x14)); iVar3 = gabi::load<s32>((u32)(arg1 + 0x28)); iVar4 = gabi::load<s32>((u32)(arg1 + 0x2c)); iVar1 = 0;
        if ((u32)arg2 < uVar6 + gabi::load<s32>((u32)arg1) + gabi::load<s32>((u32)(arg1 + 0x18))) {
            iVar1 = gabi::load<s32>((u32)(arg1 + 0x34)) + gabi::load<s32>((u32)(arg2 * 4 + gabi::load<s32>((u32)(arg1 + 0x24))));
        }
        gabi::store<s32>((u32)arg0, gabi::load<s32>((u32)(arg1 + 0x10)) + arg2 * 0x20);
        gabi::store<s32>((u32)(arg0 + 0x10), iVar5 + arg2);
        gabi::store<u32>((u32)(arg0 + 4), 0u);
        gabi::store<u32>((u32)(arg0 + 8), 0u);
        gabi::store<s32>((u32)(arg0 + 0x14), iVar3 + arg2 * 4);
        gabi::store<s32>((u32)(arg0 + 0x1c), iVar1);
        gabi::store<s32>((u32)(arg0 + 0x18), iVar4 + arg2 * 2);
        gabi::store<s32>((u32)(arg0 + 0xc), arg2);
        return;
    }
    uVar6 = arg2 - uVar6; iVar1 = 0;
    for (uVar7 = 0u; ((iVar3 = gabi::load<s32>((u32)(arg1 + 0x3c))), iVar3 != 0 && uVar7 < (u32)(gabi::load<s32>((u32)(arg1 + 0x40)) - iVar3 >> 2)); uVar7 = uVar7 + 1) {
        uVar2 = gabi::call<u32>(0x021DB070, gabi::load<s32>((u32)(iVar3 + iVar1)));
        if (uVar6 < uVar2) {
            gabi::call<void>(0x021DB208, arg0, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0x3c)) + iVar1)), (s32)uVar6);
            return;
        }
        iVar1 = iVar1 + 4; uVar6 = uVar6 - uVar2;
    }
    gabi::store<u32>((u32)arg0, 0u);
    gabi::store<u32>((u32)(arg0 + 0xc), 0u);
    gabi::store<u32>((u32)(arg0 + 0x18), 0u);
    gabi::store<u32>((u32)(arg0 + 0x14), 0u);
    gabi::store<u32>((u32)(arg0 + 4), 0u);
    gabi::store<u32>((u32)(arg0 + 0x10), 0u);
    gabi::store<u32>((u32)(arg0 + 8), 0u);
    gabi::store<u32>((u32)(arg0 + 0x1c), 0u);
    return;
}

VERIFY(0x021DB208, func_021DB208);
