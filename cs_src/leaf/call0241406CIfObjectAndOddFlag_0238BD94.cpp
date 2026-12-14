#include "paintsplash.h"

static void call0241406CIfObjectAndOddFlag_0238BD94(u32 object, u32 flag)
{
    PAINTSPLASH_FUNC(0x0238BD94, void, object, flag);
    if (object == 0u || (flag & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0238BD94, call0241406CIfObjectAndOddFlag_0238BD94);
