#include "paintsplash.h"

static void func_0200A268(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0200A268, void, arg0);
    s32 iVar1;
    s32 arg2;
    s32 arg0_00;
    s32 iVar2;

    iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x4c)), arg0, 0);
    arg2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x6c)), arg0, 1);
    arg0_00 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x1c)), arg0);
    iVar2 = gabi::load<s32>((u32)arg0);
    iVar1 = gabi::call<s32>(0x02009ED8, arg0_00, iVar1, arg2);
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(iVar2 + 0x9c)), arg0, iVar1);
    return;
}

VERIFY(0x0200A268, func_0200A268);
