#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0241FF34);

static void call0241406CWhenSelfNonNullAndFlagBit0Set_0241FF34(Self0241FF34* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0241FF34, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((flags & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0241FF34, call0241406CWhenSelfNonNullAndFlagBit0Set_0241FF34);
