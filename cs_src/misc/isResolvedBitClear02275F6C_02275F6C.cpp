#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self02275F6C);

struct Resolved02275F6C {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Resolved02275F6C, mField0x28, 0x28);

static u32 isResolvedBitClear02275F6C(Self02275F6C* self)
{
    PAINTSPLASH_FUNC(0x02275F6C, u32, self);
    if (gabi::call<u32>(0x02257AF4, self) != 0) return 0u;
    Resolved02275F6C* resolved = gabi::call<Resolved02275F6C*>(0x02261E6C, self);
    if (((resolved->mField0x28.get() >> 15) & 1u) != 0) return 0u;
    return 1u;
}

VERIFY(0x02275F6C, isResolvedBitClear02275F6C);
