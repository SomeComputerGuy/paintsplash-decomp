#include "paintsplash.h"

static void update0226ED3C(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0226ED3C, void, arg1, arg2, arg3, arg4, arg5);
    gabi::call<void>(0x0226EAB4u, arg1, arg2, arg4);
    gabi::call<void>(0x0226EBE0u, arg1, arg2, arg3, arg4, arg5);
}

VERIFY(0x0226ED3C, update0226ED3C);
