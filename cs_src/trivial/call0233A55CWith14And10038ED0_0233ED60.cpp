#include "paintsplash.h"

static u32 call0233A55CWith14And10038ED0_0233ED60(void)
{
    PAINTSPLASH_FUNC(0x0233ED60, u32);
    return gabi::call<u32>(0x0233A55C, 14u, 0x10038ED0u);
}

VERIFY(0x0233ED60, call0233A55CWith14And10038ED0_0233ED60);
