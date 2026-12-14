#include "paintsplash.h"

static void forwardTo022458B8WithGlobal_0224B550(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0224B550, void, first, second, third);
    gabi::call<void>(0x022458B8, gabi::load<u32>(0x100B5F1Cu), first, second, third);
}

VERIFY(0x0224B550, forwardTo022458B8WithGlobal_0224B550);
