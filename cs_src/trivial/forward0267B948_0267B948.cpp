#include "paintsplash.h"

static s32 forward0267B948(u32 arg0)
{
    PAINTSPLASH_FUNC(0x0267B948, s32, arg0);
    return gabi::call<s32>(0x0267C120, 0x100964E8u, 3u, 4u, arg0);
}

VERIFY(0x0267B948, forward0267B948);
