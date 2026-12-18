#include "paintsplash.h"

static void func_02008164(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02008164, void, arg0);
    u32 piVar1;
    s32 arg1;
    u32 puVar2;
    u32 uVar3;
    s32 arg0_00;

    piVar1 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x7c)), arg0, 0);
    arg0_00 = gabi::load<s32>(piVar1);
    arg1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x6c)), arg0, 1);
    puVar2 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0xcc)), arg0);
    uVar3 = gabi::call<u32>(0x02007E7C, arg0_00, arg1);
    gabi::store<u32>(puVar2, uVar3);
    return;
}

VERIFY(0x02008164, func_02008164);
