#include "paintsplash.h"

static void func_023228A0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023228A0, void, arg0, arg1);
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;

    iVar3 = gabi::load<s32>((u32)(arg0 + 0xd48)); uVar1 = gabi::load<u32>((u32)(arg1 + 4));
    gabi::store<u32>((u32)(iVar3 + 8), gabi::load<u32>((u32)arg1));
    gabi::store<u32>((u32)(iVar3 + 0xc), uVar1);
    iVar2 = gabi::call<s32>(0x02414A40, iVar3 + 8);
    if (iVar2 == 0) {
        gabi::store<u32>((u32)(iVar3 + 0x10), 0u);
        iVar2 = gabi::call<s32>(0x0226DBCC, arg1);
        iVar3 = gabi::load<s32>((u32)(arg0 + 0xd48));
        uVar1 = gabi::call<u32>(0x022C4B38, iVar2);
        gabi::store<u32>((u32)(iVar3 + 0x18), uVar1);
        gabi::store<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0xd48)) + 1), 1u);
    } else {
        iVar2 = gabi::call<s32>(0x02414A40, iVar3 + 8);
        gabi::store<u32>((u32)(iVar3 + 0x10), gabi::load<u32>((u32)(iVar2 + 0x14)));
        iVar2 = gabi::call<s32>(0x0226DBCC, arg1);
        iVar3 = gabi::load<s32>((u32)(arg0 + 0xd48));
        uVar1 = gabi::call<u32>(0x022C4B38, iVar2);
        gabi::store<u32>((u32)(iVar3 + 0x18), uVar1);
        gabi::store<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0xd48)) + 1), 1u);
    }
    return;
}

VERIFY(0x023228A0, func_023228A0);
