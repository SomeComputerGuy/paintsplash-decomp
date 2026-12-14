#include "paintsplash.h"

static void forwardTo02261964_022C91F0(u32 self, u32 unusedR4, u32 unusedR5, u32 value6)
{
    PAINTSPLASH_FUNC(0x022C91F0, void, self, unusedR4, unusedR5, value6);
    (void)unusedR4;
    (void)unusedR5;
    gabi::call<void>(0x02261964, self, 0, 0, value6);
}

VERIFY(0x022C91F0, forwardTo02261964_022C91F0);
