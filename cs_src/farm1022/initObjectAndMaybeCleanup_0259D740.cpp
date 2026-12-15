#include "paintsplash.h"

struct Self0259D740 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Self0259D740, mField0x18, 0x18);

static u32 initObjectAndMaybeCleanup_0259D740(Self0259D740* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0259D740, u32, self, flags);
    if (self == nullptr) return 0;
    self->mField0x18 = 0x10086444u;
    gabi::call<u32>(0x025CBA18, (u8*)self + 0x10, 0u);
    u32 result = gabi::call<u32>(0x025CB5DC, self, 0u);
    if ((flags & 1u) != 0) return gabi::call<u32>(0x0241406C, self);
    return result;
}

VERIFY(0x0259D740, initObjectAndMaybeCleanup_0259D740);
