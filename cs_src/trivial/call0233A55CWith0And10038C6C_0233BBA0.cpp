#include "paintsplash.h"

static u32 call0233A55CWith0And10038C6C_0233BBA0(void)
{
    PAINTSPLASH_FUNC(0x0233BBA0, u32);
    return gabi::call<u32>(0x0233A55C, 0u, 0x10038C6Cu);
}

VERIFY(0x0233BBA0, call0233A55CWith0And10038C6C_0233BBA0);
