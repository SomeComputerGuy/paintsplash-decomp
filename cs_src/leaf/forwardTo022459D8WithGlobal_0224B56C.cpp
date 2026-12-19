#include "paintsplash.h"
#include "g_globals.h"

static void forwardTo022459D8WithGlobal_0224B56C(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0224B56C, void, first, second, third);
    gabi::call<void>(0x022459D8, g_100B5F1C.get(), first, second, third);
}

VERIFY(0x0224B56C, forwardTo022459D8WithGlobal_0224B56C);
