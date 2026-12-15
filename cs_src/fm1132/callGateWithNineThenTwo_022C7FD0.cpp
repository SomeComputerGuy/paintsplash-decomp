#include "paintsplash.h"

static u32 callGateWithNineThenTwo_022C7FD0(u32 unusedR3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022C7FD0, u32, unusedR3, arg4);
    gabi::call<u32>(0x02264E74, arg4, 9u);
    return gabi::call<u32>(0x02263DA4, arg4, 2u);
}

VERIFY(0x022C7FD0, callGateWithNineThenTwo_022C7FD0);
