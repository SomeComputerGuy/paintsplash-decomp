#include "paintsplash.h"

static void callWithGlobal_02335914(u32 unused, u32 argument)
{
    PAINTSPLASH_FUNC(0x02335914, void, unused, argument);
    gabi::call<void>(0x02334180u, gabi::load<u32>(0x100B5178u & 0xFFFFFFFCu), 3u, argument, 0u);
}

VERIFY(0x02335914, callWithGlobal_02335914);
