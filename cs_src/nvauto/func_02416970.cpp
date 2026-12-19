#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02416970()
{
    PAINTSPLASH_FUNC(0x02416970, s32);
    if (gabi::call<s32>(0x0222199C, (s32)g_100B5F58.get(), 0x10044070) != 0 && gabi::call<u32>(0x0222167C, (s32)g_100B5F58.get(), 0x10044088) <= 8) {
        return 1;
    }
    return 0;
}

VERIFY(0x02416970, func_02416970);
