#include "paintsplash.h"

struct Object025A08B0 {
    u8 _pad0xC[0xC];
    be<u32> mGlobalAddress0xC;
    u8 _pad0x10[0x10];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object025A08B0, mGlobalAddress0xC, 0xC);
PAINTSPLASH_OFFSET(Object025A08B0, mField0x20, 0x20);

static void callTargetIfObjectAndOddFlag_025A08B0(Object025A08B0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025A08B0, void, self, flags);
    if (!self) return;
    u32 field = self->mField0x20;
    (void)field;
    self->mGlobalAddress0xC = 0x10087248u;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025A08B0, callTargetIfObjectAndOddFlag_025A08B0);
