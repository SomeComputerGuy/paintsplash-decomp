#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023678F8);

static void call0241406CIfObjectNonNullAndFlagBit0Set_023678F8(Object023678F8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x023678F8, void, object, flags);
    if (!object) return;
    if ((flags & 1u) == 0) return;
    gabi::call<void>(0x0241406C, object);
}

VERIFY(0x023678F8, call0241406CIfObjectNonNullAndFlagBit0Set_023678F8);
