#include "paintsplash.h"

static void call022619FCWithOnes_022C9ED0(u32 self, u32 unusedR4, u32 unusedR5, u32 value6)
{
    PAINTSPLASH_FUNC(0x022C9ED0, void, self, unusedR4, unusedR5, value6);
    (void)unusedR4;
    (void)unusedR5;
    gabi::call<void>(0x022619FC, self, 1u, 1u, value6);
}

VERIFY(0x022C9ED0, call022619FCWithOnes_022C9ED0);
