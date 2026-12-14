#include "paintsplash.h"

static void call0241406CIfSelfAndFlag_022245D4(u32 self, u32 flag)
{
    PAINTSPLASH_FUNC(0x022245D4, void, self, flag);
    if (self == 0)
        return;
    if ((flag & 1) == 0)
        return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022245D4, call0241406CIfSelfAndFlag_022245D4);
