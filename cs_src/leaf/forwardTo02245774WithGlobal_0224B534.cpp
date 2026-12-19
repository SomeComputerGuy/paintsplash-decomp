#include "paintsplash.h"
#include "g_globals.h"

static void forwardTo02245774WithGlobal_0224B534(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0224B534, void, first, second, third);
    gabi::call<void>(0x02245774, g_100B5F1C.get(), first, second, third);
}

VERIFY(0x0224B534, forwardTo02245774WithGlobal_0224B534);
