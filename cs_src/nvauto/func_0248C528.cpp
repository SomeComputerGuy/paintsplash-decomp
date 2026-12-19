#include "paintsplash.h"
#include "g_globals.h"

static u8 func_0248C528()
{
    PAINTSPLASH_FUNC(0x0248C528, u8);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return gabi::load<u8>(gabi::load<u32>(g_100B5F40.get() + 0x90) + 0x345);
}

VERIFY(0x0248C528, func_0248C528);
