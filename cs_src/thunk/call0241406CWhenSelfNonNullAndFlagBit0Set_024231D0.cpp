#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self024231D0);

static void call0241406CWhenSelfNonNullAndFlagBit0Set_024231D0(Self024231D0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x024231D0, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((flags & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x024231D0, call0241406CWhenSelfNonNullAndFlagBit0Set_024231D0);
