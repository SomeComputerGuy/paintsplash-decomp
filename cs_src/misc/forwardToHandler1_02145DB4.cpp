#include "paintsplash.h"

static void forwardToHandler1(u8* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02145DB4, void, self, arg4, arg5);
    gabi::call<void>(0x0222E380, self + 0x1EC, arg4, arg5, 1u);
}
VERIFY(0x02145DB4, forwardToHandler1);
