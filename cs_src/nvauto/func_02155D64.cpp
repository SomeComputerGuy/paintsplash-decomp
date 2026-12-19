#include "paintsplash.h"
#include "g_globals.h"

static void func_02155D64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02155D64, void, arg0);
    s32 iVar1;

    gabi::store<u8>((u32)(arg0 + 0xbd4), 0u);
    iVar1 = gabi::call<s32>(0x02385598, (s32)g_100B5EC8.get(), 0x1001b0c8);
    gabi::store<u32>((u32)(iVar1 + 0xd8), 0xffu);
    return;
}

VERIFY(0x02155D64, func_02155D64);
