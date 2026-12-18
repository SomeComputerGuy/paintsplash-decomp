#include "paintsplash.h"

static s32 func_02536E9C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02536E9C, s32, arg0, arg1);
    u32 uVar1;
    s32 iVar2;

    uVar1 = gabi::load<u32>((u32)(arg1 + 4));
    gabi::store<u32>((u32)arg0, gabi::load<u32>((u32)arg1));
    gabi::store<u32>((u32)(arg0 + 4), uVar1);
    iVar2 = gabi::call<s32>(0x02414A40, arg0);
    if (iVar2 == 0) {
        gabi::store<u32>((u32)(arg0 + 8), 0u);
    } else {
        iVar2 = gabi::call<s32>(0x02414A40, arg0);
        gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>((u32)(iVar2 + 0x14)));
    }
    return arg0;
}

VERIFY(0x02536E9C, func_02536E9C);
