#include "paintsplash.h"
#include "g_globals.h"

static u8 func_0248C4E8()
{
    PAINTSPLASH_FUNC(0x0248C4E8, u8);
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return gabi::load<u8>((u32)(gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x90)) + 0x346));
}

VERIFY(0x0248C4E8, func_0248C4E8);
