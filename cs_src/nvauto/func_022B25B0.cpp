#include "paintsplash.h"
#include "g_globals.h"

static u32 func_022B25B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B25B0, u32, arg0);
    s8 cVar1;
    u32 uVar2;

    uVar2 = 0u;
    cVar1 = gabi::call<s8>(0x022C02BC, gabi::load<s32>((u32)(arg0 + 100)), 6);
    if (cVar1 == '\0') {
        uVar2 = (gabi::load<u32>((u32)((s32)g_100B5F54.get() + 0xf4)) | gabi::load<u32>((u32)((s32)g_100B5F54.get() + 0xf4)) - 1) >> 0x1f;
    }
    return uVar2;
}

VERIFY(0x022B25B0, func_022B25B0);
