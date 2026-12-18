#include "paintsplash.h"

static void func_0230C834(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230C834, void, arg0);
    s32 iVar1;

    iVar1 = gabi::load<s32>((u32)(arg0 + 0x58));
    if (iVar1 != 0 && gabi::load<s32>((u32)(iVar1 + 8)) == gabi::load<s32>((u32)(arg0 + 0x5c))) {
        gabi::call<void>(0x02230048, gabi::load<s32>(0x100B5F28u), iVar1);
    }
    iVar1 = gabi::load<s32>((u32)(arg0 + 0x60));
    if (iVar1 != 0 && gabi::load<s32>((u32)(iVar1 + 8)) == gabi::load<s32>((u32)(arg0 + 100))) {
        gabi::call<void>(0x02230048, gabi::load<s32>(0x100B5F28u), iVar1);
    }
    return;
}

VERIFY(0x0230C834, func_0230C834);
