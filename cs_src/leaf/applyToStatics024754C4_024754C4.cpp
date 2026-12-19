#include "paintsplash.h"
#include "g_globals.h"

static void applyToStatics024754C4(u32 value)
{
    PAINTSPLASH_FUNC(0x024754C4, void, value);
    gabi::call<void>(0x02212324, g_100B5F54.get(), value);
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(holder + 0x14u, 1u);
}

VERIFY(0x024754C4, applyToStatics024754C4);
