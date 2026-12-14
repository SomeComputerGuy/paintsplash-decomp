#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0236375C);

static void call0241406CIfObjectNonNullAndFlagBit0Set_0236375C(Object0236375C* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236375C, void, object, flags);
    if (!object) return;
    if ((flags & 1u) == 0) return;
    gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0236375C, call0241406CIfObjectNonNullAndFlagBit0Set_0236375C);
