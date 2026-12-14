#include "paintsplash.h"

static void forwardTo022C509C_022C7EB4(u32 unusedR3, u32 value)
{
    PAINTSPLASH_FUNC(0x022C7EB4, void, unusedR3, value);
    (void)unusedR3;
    gabi::call<void>(0x022C509C, value, 0x2D);
}

VERIFY(0x022C7EB4, forwardTo022C509C_022C7EB4);
