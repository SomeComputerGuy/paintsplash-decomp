#include "paintsplash.h"

static void func_027002B4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027002B4, void, arg0, arg1);
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;

    gabi::store<u32>((u32)(arg0 + 0x1b8), gabi::load<u32>((u32)(arg1 + 8)));
    iVar3 = 0;
    for (uVar1 = gabi::load<u32>((u32)(arg1 + 4)); uVar1 != 0; uVar1 = uVar1 >> 1) {
        if ((uVar1 & 1) != 0) {
            iVar3 = iVar3 + 1;
        }
    }
    iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>((u32)arg1)) + 0x24)));
    if (iVar2 < iVar3) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x174)) + 0x1c)), arg0);
        return;
    }
    iVar3 = 0;
    for (uVar1 = gabi::load<u32>((u32)(arg1 + 4)); uVar1 != 0; uVar1 = uVar1 >> 1) {
        if ((uVar1 & 1) != 0) {
            iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>((u32)arg1)) + 0x14)), gabi::load<u32>((u32)arg1), arg0);
            gabi::call<void>(0x02700270, arg0, iVar3, iVar2);
        }
        iVar3 = iVar3 + 1;
    }
    gabi::store<u32>((u32)(arg0 + 0x1bc), gabi::load<u32>((u32)arg1));
    return;
}

VERIFY(0x027002B4, func_027002B4);
