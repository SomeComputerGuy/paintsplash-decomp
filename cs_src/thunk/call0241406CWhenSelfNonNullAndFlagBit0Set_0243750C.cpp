#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0243750C);

static void call0241406CWhenSelfNonNullAndFlagBit0Set_0243750C(Self0243750C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0243750C, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((flags & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0243750C, call0241406CWhenSelfNonNullAndFlagBit0Set_0243750C);
