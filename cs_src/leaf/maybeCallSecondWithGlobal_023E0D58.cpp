#include "paintsplash.h"
#include "g_globals.h"

static void maybeCallSecondWithGlobal_023E0D58(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023E0D58, void, unusedArg3, arg4);
    u32 result = gabi::call<u32>(0x023FF0DC, g_100B59F8.get(), arg4, 1u);
    if (result != 0u) {
        gabi::call<void>(0x024110F4, result);
    }
}

VERIFY(0x023E0D58, maybeCallSecondWithGlobal_023E0D58);
