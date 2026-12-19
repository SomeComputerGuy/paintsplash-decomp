#include "paintsplash.h"
#include "g_globals.h"

static u32 setupEntry022C24F8(u32 entryR3, u32 argument)
{
    PAINTSPLASH_FUNC(0x022C24F8, u32, entryR3, argument);
    gabi::call<void>(0x022C1E9Cu, argument);
    u32 checked = gabi::call<u32>(0x022644B4u, argument, 0u);
    if ((s32)checked != 0) {
        gabi::call<void>(0x022C5818u, argument);
        u32 ctrl = g_100B4EF4.get();
        gabi::call<void>(0x022C120Cu, ctrl, 6u, argument, 0u);
    }
    return gabi::call<u32>(0x022C1EFCu, argument, argument + 0xB68u);
}

VERIFY(0x022C24F8, setupEntry022C24F8);
