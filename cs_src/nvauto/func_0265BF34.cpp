#include "paintsplash.h"

static void func_0265BF34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0265BF34, void, arg0);
    s32 iVar1;
    s32 arg1;
    u32 uVar2;
    s32 arg0_00;

    iVar1 = gabi::load<s32>((u32)(arg0 + 0x44)) + 0x10;
    arg1 = gabi::call<s32>(0x02642BF8, iVar1);
    arg0_00 = gabi::load<s32>((u32)(arg0 + 0x14));
    uVar2 = gabi::call<u32>(0x02662048, arg0_00, arg1);
    gabi::store<u32>((u32)(arg0_00 + 0x784), uVar2);
    gabi::call<void>(0x02671F44, gabi::load<s32>((u32)(arg0 + 0x34)), arg1);
    gabi::call<void>(0x0263FBE8, gabi::load<s32>((u32)(arg0 + 0x34)), gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x14)) + 0x784)) + 4, 1);
    gabi::call<void>(0x0264D120, gabi::load<s32>((u32)(arg0 + 0x44)) + 0x10, iVar1);
    iVar1 = gabi::call<s32>(0x02661FF8, gabi::load<s32>((u32)(arg0 + 0x14)), iVar1);
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x34)) + 0x44)) + 0x14)), gabi::load<s32>((u32)(arg0 + 0x34)), iVar1 + 4, 1);
    gabi::call<void>(0x02661578, gabi::load<s32>(gabi::load<u32>((u32)(arg0 + 0x34))), 0x10094ed8, 0);
    return;
}

VERIFY(0x0265BF34, func_0265BF34);
