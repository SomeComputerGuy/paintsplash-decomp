#include "paintsplash.h"

static void func_023EB9F8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023EB9F8, void, arg0, arg1);
    s32 iVar1;

    if (gabi::load<u32>((u32)(arg0 + 0xc)) < gabi::load<s32>((u32)(arg0 + 0x1c)) + 6u) {
        return;
    }
    iVar1 = gabi::load<s32>((u32)(arg0 + 8));
    gabi::store<u16>((u32)(gabi::load<s32>((u32)(arg0 + 0x1c)) * 2 + iVar1), gabi::load<u16>((u32)arg1));
    gabi::store<u16>((u32)(iVar1 + gabi::load<s32>((u32)(arg0 + 0x1c)) * 2 + 2), gabi::load<u16>((u32)(arg1 + 2)));
    gabi::store<u16>((u32)(iVar1 + gabi::load<s32>((u32)(arg0 + 0x1c)) * 2 + 4), gabi::load<u16>((u32)(arg1 + 4)));
    gabi::store<u16>((u32)(iVar1 + gabi::load<s32>((u32)(arg0 + 0x1c)) * 2 + 6), gabi::load<u16>((u32)arg1));
    gabi::store<u16>((u32)(iVar1 + gabi::load<s32>((u32)(arg0 + 0x1c)) * 2 + 8), gabi::load<u16>((u32)(arg1 + 4)));
    gabi::store<u16>((u32)(iVar1 + gabi::load<s32>((u32)(arg0 + 0x1c)) * 2 + 10), gabi::load<u16>((u32)(arg1 + 6)));
    gabi::store<s32>((u32)(arg0 + 0x1c), gabi::load<s32>((u32)(arg0 + 0x1c)) + 6);
    return;
}

VERIFY(0x023EB9F8, func_023EB9F8);
