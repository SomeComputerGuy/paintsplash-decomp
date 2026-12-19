#include "paintsplash.h"
#include "g_globals.h"

static u32 call022124B0WithGlobal_022C7618()
{
    PAINTSPLASH_FUNC(0x022C7618, u32);
    return gabi::call<u32>(0x022124B0, g_100B5F54.get(), 0u);
}

VERIFY(0x022C7618, call022124B0WithGlobal_022C7618);
