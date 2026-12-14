#include "paintsplash.h"

static void forwardTo02245774WithGlobal_0224B534(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0224B534, void, first, second, third);
    gabi::call<void>(0x02245774, gabi::load<u32>(0x100B5F1Cu), first, second, third);
}

VERIFY(0x0224B534, forwardTo02245774WithGlobal_0224B534);
