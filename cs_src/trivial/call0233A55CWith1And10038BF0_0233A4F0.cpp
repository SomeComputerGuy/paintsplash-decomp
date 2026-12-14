#include "paintsplash.h"

static u32 call0233A55CWith1And10038BF0_0233A4F0(void)
{
    PAINTSPLASH_FUNC(0x0233A4F0, u32);
    return gabi::call<u32>(0x0233A55C, 1u, 0x10038BF0u);
}

VERIFY(0x0233A4F0, call0233A55CWith1And10038BF0_0233A4F0);
