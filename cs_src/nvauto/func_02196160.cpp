#include "paintsplash.h"

static u8 func_02196160(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02196160, u8, arg0, arg1);
    s32 iVar1;
    u32 piVar2;
    u32 piVar3;

    iVar1 = gabi::call<s32>(0x022035BC, gabi::load<s32>((u32)arg0));
    piVar2 = gabi::call<u32>(0x021EC5D4, gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar1 + 8)) + 0x10)));
    iVar1 = gabi::call<s32>(0x022035BC, gabi::load<s32>((u32)arg1));
    piVar3 = gabi::call<u32>(0x021EC5D4, gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar1 + 8)) + 0x10)));
    return (u8)((gabi::load<s32>(piVar3 + 0xf * 4) + gabi::load<s32>(piVar3 + 0x10 * 4)) * gabi::load<s32>(piVar3 + 3 * 4) < (gabi::load<s32>(piVar2 + 0xf * 4) + gabi::load<s32>(piVar2 + 0x10 * 4)) * gabi::load<s32>(piVar2 + 3 * 4));
}

VERIFY(0x02196160, func_02196160);
