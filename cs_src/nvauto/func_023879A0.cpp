#include "paintsplash.h"

static void func_023879A0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023879A0, void, arg0, arg1);
    s32 iVar1;
    u32 uVar2;
    u32 puVar3;

    iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x70)) + 0x14)) + 0x24)) + 0x84)));
    uVar2 = gabi::load<u32>((u32)(arg0 + 0x78)) & 0x1f; puVar3 = (u32)(gabi::load<s32>((u32)(iVar1 + 4)) + ((s32)gabi::load<u32>((u32)(arg0 + 0x78)) >> 5) * 4);
    gabi::store<u32>(puVar3, gabi::load<u32>(puVar3) & ~((s32)(uVar2 & 0x20 ? 0u : (u32)1 << (uVar2 & 0x1F))) | ((s32)(uVar2 & 0x20 ? 0u : (u32)arg1 << (uVar2 & 0x1F))));
    return;
}

VERIFY(0x023879A0, func_023879A0);
