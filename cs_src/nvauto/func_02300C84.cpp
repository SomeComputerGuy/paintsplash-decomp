#include "paintsplash.h"
#include "g_globals.h"

static void func_02300C84(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02300C84, void, arg0, arg1);
    s32 iVar1;
    s32 iVar2;

    iVar2 = gabi::load<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5EEC.get() + 0x188)) + 4)) + 0x1bc)));
    iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x180)) + gabi::load<s32>((u32)(iVar2 + 0x19c)) * 4));
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x168)) + 0x1c)), iVar1, 0xffffffffu);
    iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x180)) + gabi::load<s32>((u32)(iVar2 + 0x19c)) * 4));
    if (gabi::load<s8>((u32)(iVar1 + 0x1ec)) == '\0') {
        gabi::store<u8>((u32)(iVar1 + 0x1ec), 1u);
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x168)) + 0x1c)), iVar1, 0xffffffffu);
        iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x180)) + gabi::load<s32>((u32)(iVar2 + 0x19c)) * 4));
    }
    gabi::call<void>(0x0223C8AC, iVar1, arg1);
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x180)) + gabi::load<s32>((u32)(iVar2 + 0x19c)) * 4)) + 0x168)) + 0x14)), (f64)g_100354D8.get());
    return;
}

VERIFY(0x02300C84, func_02300C84);
