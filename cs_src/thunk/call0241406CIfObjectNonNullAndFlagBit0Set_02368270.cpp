#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02368270);

static void call0241406CIfObjectNonNullAndFlagBit0Set_02368270(Object02368270* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02368270, void, object, flags);
    if (!object) return;
    if ((flags & 1u) == 0) return;
    gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02368270, call0241406CIfObjectNonNullAndFlagBit0Set_02368270);
