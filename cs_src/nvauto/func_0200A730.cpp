#include "paintsplash.h"

static void func_0200A730(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0200A730, void, arg0);
    s32 arg1;
    s32 arg0_00;
    u32 uVar1;
    s32 iVar2;

    arg1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x74)), arg0, 0);
    arg0_00 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x1c)), arg0);
    iVar2 = gabi::load<s32>((u32)arg0);
    uVar1 = gabi::call<u32>(0x0200A514, arg0_00, arg1);
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(iVar2 + 0x8c)), arg0, uVar1);
    return;
}

VERIFY(0x0200A730, func_0200A730);
