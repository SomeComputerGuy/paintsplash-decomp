#include "paintsplash.h"

static u32 func_02501528(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02501528, u32, arg0);
    u32 pcVar1;
    u32 uVar2;
    u32 pcVar3;

    pcVar1 = 0x10068cffu;
    do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
    } while (gabi::load<s8>(pcVar1) != '\0');
    uVar2 = gabi::call<u32>(0x02012994, arg0, 0, gabi::load<s32>((u32)(arg0 + 0x18)), 0x10068d00, (s32)(pcVar3 + -0x10068cff));
    uVar2 = (u32)((uVar2 ? __builtin_clz(uVar2) : 32));
    return uVar2 >> 5;
}

VERIFY(0x02501528, func_02501528);
