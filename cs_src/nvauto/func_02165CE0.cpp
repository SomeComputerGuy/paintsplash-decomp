#include "paintsplash.h"

static void func_02165CE0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02165CE0, void, arg0, arg1);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    iVar3 = 0; iVar2 = 0x164; iVar5 = 1; iVar4 = 0; iVar6 = arg0 + 0x18;
    while (1) {
        iVar1 = gabi::call<s32>(0x02414A40, arg1);
        if (gabi::load<s32>((u32)(iVar6 + iVar4)) == iVar1) {
            break;
        }
        iVar4 = iVar4 + 4; iVar2 = iVar2 + -1; iVar3 = iVar3 + 1; iVar5 = iVar5 + 1;
        if (iVar2 == 0) {
            return;
        }
    }
    iVar2 = gabi::call<s32>(0x02134AD0, gabi::load<s32>((u32)(iVar6 + iVar4)));
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 4)) + 0x24)));
    iVar2 = gabi::load<s32>((u32)(iVar6 + iVar4));
    if (iVar2 != 0) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 4)) + 0xc)), iVar2, 3);
    }
    gabi::store<u32>((u32)(iVar6 + iVar4), 0u);
    if (gabi::load<s32>((u32)(arg0 + 0x93c)) == iVar5) {
        gabi::store<s32>((u32)(arg0 + 0x93c), iVar3);
        return;
    }
    return;
}

VERIFY(0x02165CE0, func_02165CE0);
