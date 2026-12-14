#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0235E0FC);

static void call0241406CIfObjectNonNullAndFlagBit0Set_0235E0FC(Object0235E0FC* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x0235E0FC, void, object, flags);
    if (!object) return;
    if ((flags & 1u) == 0) return;
    gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0235E0FC, call0241406CIfObjectNonNullAndFlagBit0Set_0235E0FC);
