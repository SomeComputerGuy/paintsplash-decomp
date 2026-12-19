#include "paintsplash.h"
#include "g_globals.h"

static void forwardTo022458B8WithGlobal_0224B550(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0224B550, void, first, second, third);
    gabi::call<void>(0x022458B8, g_100B5F1C.get(), first, second, third);
}

VERIFY(0x0224B550, forwardTo022458B8WithGlobal_0224B550);
