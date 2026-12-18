#include "paintsplash.h"

static void func_02323618(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02323618, void, arg0);
    s32 iVar1;
    u32 uVar2;
    u32 uVar3;

    iVar1 = gabi::call<s32>(0x0243BDF4, (s32)gabi::load<u32>(0x100B5EDCu));
    gabi::store<s8>((u32)(arg0 + 0x60), (s8)iVar1);
    iVar1 = gabi::call<s32>(0x0243BE38, (s32)gabi::load<u32>(0x100B5EDCu));
    gabi::store<s8>((u32)(arg0 + 0x61), (s8)iVar1);
    uVar2 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>(0x100B5EDCu)) + 0x14)));
    gabi::store<u32>((u32)(arg0 + 0x58), uVar2);
    uVar3 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>(0x100B5EDCu)) + 0x1c)));
    uVar3 = uVar3 >> 0x1e & 1;
    gabi::store<s8>((u32)(arg0 + 0x62), (s8)uVar3);
    iVar1 = gabi::call<s32>(0x024178C4, gabi::load<s32>(0x100B5F6Cu), (s32)uVar3, 0);
    uVar3 = gabi::load<u32>((u32)(arg0 + 0x5c)) & gabi::load<u32>((u32)(arg0 + 0x58));
    gabi::store<s8>((u32)(arg0 + 0x62), (s8)iVar1);
    gabi::store<u32>((u32)(arg0 + 0x5c), uVar3);
    gabi::store<u32>((u32)(arg0 + 0x58), gabi::load<u32>((u32)(arg0 + 0x58)) & ~uVar3);
    return;
}

VERIFY(0x02323618, func_02323618);
