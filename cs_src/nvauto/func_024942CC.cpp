#include "paintsplash.h"
#include "g_globals.h"

static u32 func_024942CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024942CC, u32, arg0);
    u32 uVar1;
    s32 iVar2;

    uVar1 = gabi::call<u32>(0x0211F850, gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x88)) + 0x24)), arg0);
    iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    return uVar1;
}

VERIFY(0x024942CC, func_024942CC);
