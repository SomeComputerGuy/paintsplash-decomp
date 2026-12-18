#include "paintsplash.h"

static void func_023340E0()
{
    PAINTSPLASH_FUNC(0x023340E0, void);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;

    if (gabi::load<s32>(0x100B5178u) != 0) {
        iVar3 = 0; iVar2 = 0x17;
        do {
            iVar1 = gabi::load<s32>((u32)(gabi::load<s32>(0x100B5178u) + iVar3));
            if (iVar1 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x28)) + 0xc)), iVar1, 3);
                gabi::store<u32>((u32)(gabi::load<s32>(0x100B5178u) + iVar3), 0u);
            }
            iVar2 = iVar2 + -1; iVar3 = iVar3 + 4;
        } while (iVar2 != 0);
        gabi::call<void>(0x0241406C, gabi::load<s32>(0x100B5178u));
        gabi::store<s32>(0x100B5178u, 0);
    }
    return;
}

VERIFY(0x023340E0, func_023340E0);
