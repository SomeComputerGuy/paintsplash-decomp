#include "paintsplash.h"

struct Self02351C7C {
    u8 _pad0xF8[0xF8];
    be<u32> mField0xF8;
};

PAINTSPLASH_OFFSET(Self02351C7C, mField0xF8, 0xF8);

static u32 initAndMaybeCleanupObject_02351C7C(Self02351C7C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02351C7C, u32, self, flags);
    if (self == nullptr) return 0u;
    self->mField0xF8 = 0x100394B8u;
    u32 result = gabi::call<u32>(0x023519B8, self);
    if ((flags & 1u) == 0u) return result;
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x02351C7C, initAndMaybeCleanupObject_02351C7C);
