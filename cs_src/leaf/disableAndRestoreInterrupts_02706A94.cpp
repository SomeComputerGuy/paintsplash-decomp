#include "paintsplash.h"

static u32 disableAndRestoreInterrupts_02706A94()
{
    PAINTSPLASH_FUNC(0x02706A94, u32);
    u32 previous = gabi::call<u32>(0xC0004600);
    gabi::call<void>(0xC0004740, previous);
    return 0;
}

VERIFY(0x02706A94, disableAndRestoreInterrupts_02706A94);
