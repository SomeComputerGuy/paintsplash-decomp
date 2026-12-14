#include "paintsplash.h"

static void forwardSecondArgument_022C2910(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x022C2910, void, unused, value);
    (void)unused;
    gabi::call<void>(0x022C5234, value, 0);
}

VERIFY(0x022C2910, forwardSecondArgument_022C2910);
