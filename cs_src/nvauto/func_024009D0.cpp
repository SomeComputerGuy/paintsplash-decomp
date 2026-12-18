#include "paintsplash.h"

static void func_024009D0(s32 arg0, s32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x024009D0, void, arg0, arg1, arg2);
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;

    iVar4 = arg0 + gabi::load<s32>((u32)(arg0 + 0x474)) * 0xc;
    if (gabi::load<s32>((u32)(iVar4 + 0x74)) == gabi::load<s32>((u32)(iVar4 + 0x78))) {
        return;
    }
    iVar3 = arg0 + gabi::load<s32>((u32)(arg0 + 0x47c)) * 8;
    gabi::store<s32>((u32)(iVar3 + 900), gabi::load<s32>((u32)(iVar3 + 900)) + 1);
    iVar3 = gabi::load<s32>((u32)(iVar4 + 0x78)); iVar2 = gabi::load<s32>((u32)(iVar4 + 0x70));
    gabi::store<s32>((u32)(iVar4 + 0x78), iVar3 + 1);
    iVar3 = iVar3 * 0x10;
    gabi::store<u32>((u32)(iVar2 + iVar3), gabi::load<u32>((u32)arg1));
    iVar2 = iVar2 + iVar3;
    gabi::store<u32>((u32)(iVar2 + 4), gabi::load<u32>((u32)(arg1 + 4)));
    uVar1 = gabi::load<u32>((u32)(arg1 + 8));
    gabi::store<f32>((u32)(iVar2 + 0xc), arg2);
    gabi::store<u32>((u32)(iVar2 + 8), uVar1);
    return;
}

VERIFY(0x024009D0, func_024009D0);
