#include "paintsplash.h"

static void call0241406CIfObjectAndOddFlag_023990AC(u32 object, u32 flag)
{
    PAINTSPLASH_FUNC(0x023990AC, void, object, flag);
    if (object == 0u || (flag & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, object);
}

VERIFY(0x023990AC, call0241406CIfObjectAndOddFlag_023990AC);
