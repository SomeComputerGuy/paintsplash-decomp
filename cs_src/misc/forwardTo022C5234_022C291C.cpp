#include "paintsplash.h"

static void forwardTo022C5234_022C291C(u32 unusedR3, u32 value)
{
    PAINTSPLASH_FUNC(0x022C291C, void, unusedR3, value);
    (void)unusedR3;
    gabi::call<void>(0x022C5234, value, 1);
}

VERIFY(0x022C291C, forwardTo022C5234_022C291C);
