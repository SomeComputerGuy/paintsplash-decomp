#include "paintsplash.h"
#include "g_globals.h"

static u32 forward022DD198WithGlobal_022DD2F0(u32 argumentR3, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x022DD2F0, u32, argumentR3, argumentR4);
    return gabi::call<u32>(0x022DD198, argumentR3, g_100B5F54.get(), argumentR4);
}

VERIFY(0x022DD2F0, forward022DD198WithGlobal_022DD2F0);
