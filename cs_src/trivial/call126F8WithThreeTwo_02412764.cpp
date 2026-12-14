#include "paintsplash.h"

static u32 call126F8WithThreeTwo_02412764(u32 arg0, u32 arg1)
{
    PAINTSPLASH_FUNC(0x02412764, u32, arg0, arg1);
    return gabi::call<u32>(0x024126F8, arg0, arg1, 3u, 2u);
}

VERIFY(0x02412764, call126F8WithThreeTwo_02412764);
