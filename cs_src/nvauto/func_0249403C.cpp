#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0249403C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0249403C, s32, arg0, arg1);
    s32 iVar1;
    s32 iVar2;

    iVar1 = gabi::call<s32>(0x021229E8, gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x88)) + 0x20)), arg0, arg1);
    iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    return iVar1;
}

VERIFY(0x0249403C, func_0249403C);
