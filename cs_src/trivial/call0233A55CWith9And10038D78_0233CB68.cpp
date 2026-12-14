#include "paintsplash.h"

static u32 call0233A55CWith9And10038D78_0233CB68(void)
{
    PAINTSPLASH_FUNC(0x0233CB68, u32);
    return gabi::call<u32>(0x0233A55C, 9u, 0x10038D78u);
}

VERIFY(0x0233CB68, call0233A55CWith9And10038D78_0233CB68);
