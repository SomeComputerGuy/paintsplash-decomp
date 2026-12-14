#include "paintsplash.h"

static void call0241406CIfSelfAndFlag_02220E7C(u32 self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02220E7C, void, self, flag);
    if (self == 0)
        return;
    if ((flag & 1) == 0)
        return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02220E7C, call0241406CIfSelfAndFlag_02220E7C);
