#include "paintsplash.h"

static u32 func_02639DB8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02639DB8, u32, arg0, arg1);
    u8 bVar1;
    u32 uVar2;
    u32 uVar3;
    u32 pbVar4;

    uVar2 = 0xffffffffu; pbVar4 = (u32)arg0;
    for (uVar3 = 0u; gabi::load<s8>(arg0 + uVar3) != '\0' && (arg1 == 0 || uVar3 < (u32)arg1); uVar3 = uVar3 + 1) {
        bVar1 = gabi::load<u8>(pbVar4);
        pbVar4 = pbVar4 + 1; uVar2 = uVar2 >> 8 ^ gabi::load<u32>((uVar2 & 0xff ^ (u32)bVar1) * 4 + 0x10092b98);
    }
    return ~uVar2;
}

VERIFY(0x02639DB8, func_02639DB8);
