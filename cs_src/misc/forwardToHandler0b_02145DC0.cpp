#include "paintsplash.h"

static void forwardToHandler0b(u8* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02145DC0, void, self, arg4, arg5);
    gabi::call<void>(0x0222E380, self + 0x1EC, arg4, arg5, 0u);
}
VERIFY(0x02145DC0, forwardToHandler0b);
