#include "paintsplash.h"

static u32 func_02658C7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02658C7C, u32, arg0);
    s32 iVar1;
    u8 bVar2;

    iVar1 = gabi::call<s32>(0x02672B1C, gabi::load<s32>((u32)(arg0 + 0x34)));
    if (iVar1 == 0) {
        iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x34)) + 0x9c));
        bVar2 = gabi::call<u8>(0x02642B8C, iVar1);
        if (!bVar2) {
            iVar1 = gabi::call<s32>(0x02662048, gabi::load<s32>((u32)(arg0 + 0x14)), iVar1);
            return (-gabi::load<u32>((u32)(iVar1 + 0x14)) & ~gabi::load<u32>((u32)(iVar1 + 0x14))) >> 0x1f;
        }
    }
    return 0u;
}

VERIFY(0x02658C7C, func_02658C7C);
