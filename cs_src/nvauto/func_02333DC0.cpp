#include "paintsplash.h"

static u8 func_02333DC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02333DC0, u8, arg0);
    s32 iVar1;
    u32 piVar2;

    iVar1 = gabi::call<s32>(0x0231C800, arg0);
    if ((gabi::load<u32>((u32)(iVar1 + 0x54)) >> 10 & 1) == 0) {
        piVar2 = gabi::call<u32>(0x0231C030, arg0);
        return (u8)(3 < gabi::load<s32>(piVar2));
    }
    return 0u;
}

VERIFY(0x02333DC0, func_02333DC0);
