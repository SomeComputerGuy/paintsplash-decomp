#include "paintsplash.h"

static void storeR0ToStack_0274E550()
{
    PAINTSPLASH_FUNC(0x0274E550, void);
    gabi::store<u32>(gabi::cpu->r[1] - 8u + 0xCu, gabi::cpu->r[0]);
}

VERIFY(0x0274E550, storeR0ToStack_0274E550);
