#include "paintsplash.h"

static void f_022C56CC(u32 argR3, u32 argR4, u32 argR5, u32 argR6)
{
    PAINTSPLASH_FUNC(0x022C56CC, void, argR3, argR4, argR5, argR6);
    if ((s32)gabi::call<u32>(0x022C46DC, argR3, 0x1000u) != 0) {
        gabi::call<void>(0x022C5668, argR3);
        gabi::call<void>(0x022C3CD8, argR3, 0x1000u, 0u);
    }
    gabi::call<void>(0x02261964, argR3, argR4, argR5, argR6);
}

VERIFY(0x022C56CC, f_022C56CC);
