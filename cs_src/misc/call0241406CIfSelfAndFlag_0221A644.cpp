#include "paintsplash.h"

static void call0241406CIfSelfAndFlag_0221A644(u32 self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0221A644, void, self, flag);
    if (self == 0)
        return;
    if ((flag & 1) == 0)
        return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0221A644, call0241406CIfSelfAndFlag_0221A644);
