#include "paintsplash.h"

static void call0241406CIfObjectAndOddFlag_0239A5BC(u32 object, u32 flag)
{
    PAINTSPLASH_FUNC(0x0239A5BC, void, object, flag);
    if (object == 0u || (flag & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0239A5BC, call0241406CIfObjectAndOddFlag_0239A5BC);
