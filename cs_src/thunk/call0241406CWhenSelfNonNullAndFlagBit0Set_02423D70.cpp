#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self02423D70);

static void call0241406CWhenSelfNonNullAndFlagBit0Set_02423D70(Self02423D70* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02423D70, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((flags & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02423D70, call0241406CWhenSelfNonNullAndFlagBit0Set_02423D70);
