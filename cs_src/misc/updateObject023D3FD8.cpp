#include "paintsplash.h"
#include "g_globals.h"

static void updateObject023D3FD8(u32 argument3, u32 unusedArgument4, u32 argument5)
{
    PAINTSPLASH_FUNC(0x023D3FD8, void, argument3, unusedArgument4, argument5);
    if (g_100D2994.get() == 0) {
        gabi::store<u32>(0x100D2994u, 1u); gabi::call<void>(0x023DA134, 0x100D2998u);
        gabi::call<void>(0x0274626C, 0x100B5498u);
    }
    gabi::call<void>(0x023DA304, 0x100D2998u, argument3, argument5);
}

VERIFY(0x023D3FD8, updateObject023D3FD8);
