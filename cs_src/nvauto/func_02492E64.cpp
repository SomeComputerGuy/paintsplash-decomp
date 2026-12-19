#include "paintsplash.h"
#include "g_globals.h"

static void func_02492E64(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02492E64, void, arg0, arg1);
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x02414A40, arg0);
    iVar1 = gabi::call<s32>(0x021348B0, iVar1);
    iVar1 = gabi::call<s32>(0x021B5718, iVar1);
    gabi::call<void>(0x02121A80, gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x88)), 4);
    gabi::call<void>(0x021216E4, gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x88)) + 0x28)), iVar1, arg1);
    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return;
}

VERIFY(0x02492E64, func_02492E64);
