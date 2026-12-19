#include "paintsplash.h"
#include "g_globals.h"

static void applyToStatics024755D4(u32 value)
{
    PAINTSPLASH_FUNC(0x024755D4, void, value);
    gabi::call<void>(0x0221238C, g_100B5F54.get(), value);
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(holder + 0x14u, 1u);
}

VERIFY(0x024755D4, applyToStatics024755D4);
