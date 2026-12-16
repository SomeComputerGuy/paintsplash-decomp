#include "paintsplash.h"

struct Object02341F74 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object02341F74, mField0x0, 0);
PAINTSPLASH_OFFSET(Object02341F74, mField0x4, 4);

static void releaseObjectFields0And4WithTarget6C_02341F74(Object02341F74* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02341F74, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241406C, self->mField0x0.get());
    gabi::call<void>(0x0241406C, self->mField0x4.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02341F74, releaseObjectFields0And4WithTarget6C_02341F74);
