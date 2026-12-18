#include "paintsplash.h"

static void func_024232B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024232B8, void, arg0, arg1);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;

    if (arg0 != 0) {
        if (gabi::load<s32>((u32)(arg0 + 300)) != 0) {
            gabi::call<void>(0x02387890, gabi::load<s32>((u32)(arg0 + 300)));
            gabi::store<u32>((u32)(arg0 + 300), 0u);
        }
        iVar2 = 0; iVar3 = 3;
        do {
            iVar1 = gabi::load<s32>((u32)(arg0 + 0x104 + iVar2));
            if (iVar1 != 0) {
                gabi::call<void>(0x02377884, iVar1);
                gabi::store<u32>((u32)(arg0 + 0x104 + iVar2), 0u);
            }
            iVar1 = gabi::load<s32>((u32)(arg0 + 0xf8 + iVar2));
            if (iVar1 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x2b4)) + 0x34)));
                gabi::store<u32>((u32)(arg0 + 0xf8 + iVar2), 0u);
            }
            iVar3 = iVar3 + -1; iVar2 = iVar2 + 4;
        } while (iVar3 != 0);
        iVar3 = 0; iVar2 = 3;
        do {
            iVar1 = gabi::load<s32>((u32)(arg0 + 0x120 + iVar3));
            if (iVar1 != 0) {
                gabi::call<void>(0x02377884, iVar1);
                gabi::store<u32>((u32)(arg0 + 0x120 + iVar3), 0u);
            }
            iVar1 = gabi::load<s32>((u32)(arg0 + 0x114 + iVar3));
            if (iVar1 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x2b4)) + 0x34)));
                gabi::store<u32>((u32)(arg0 + 0x114 + iVar3), 0u);
            }
            iVar2 = iVar2 + -1; iVar3 = iVar3 + 4;
        } while (iVar2 != 0);
        gabi::call<void>(0x0262F958, arg0);
        gabi::call<void>(0x0262FB98, arg0, 2);
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x024232B8, func_024232B8);
