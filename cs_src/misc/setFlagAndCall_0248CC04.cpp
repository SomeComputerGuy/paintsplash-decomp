#include "paintsplash.h"
#include "g_globals.h"

static u32 setFlagAndCall_0248CC04()
{
    PAINTSPLASH_FUNC(0x0248CC04, u32);
    u32 holder = g_100B5F40.get(), result = 0u;
    gabi::store<u8>(holder + 0x48u, 1u), result = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()), gabi::store<u32>(result + 0x14u, 1u);
    return result;
}

VERIFY(0x0248CC04, setFlagAndCall_0248CC04);
