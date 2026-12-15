#include "paintsplash.h"

struct LookupBase0238823C {
    u8 _pad0x0[0x10];
    be<u32> mOffset;
};
struct LookupInner0238823C {
    gptr<LookupBase0238823C> mBase;
    u8 _pad0x4[0x28];
    be<u16> mCount;
};
struct LookupHolder0238823C {
    u8 _pad0x0[0x18];
    gptr<LookupInner0238823C> mInner;
};

PAINTSPLASH_OFFSET(LookupInner0238823C, mBase, 0x0);
PAINTSPLASH_OFFSET(LookupInner0238823C, mCount, 0x2C);
PAINTSPLASH_OFFSET(LookupHolder0238823C, mInner, 0x18);

static u32 lookupEntryByIndex_0238823C(LookupHolder0238823C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0238823C, u32, self, index);
    LookupInner0238823C* inner = self->mInner.get();
    if (index >= inner->mCount.get()) return 0;
    u32 base;
    u32 offset;
    base = inner->mBase.v.get();
    offset = gabi::load<u32>(base + 0x10);
    u32 start;
    start = offset != 0 ? base + 0x10 + offset : 0;
    u32 indexed;
    indexed = ((index << 4) | (index >> 28)) & 0xFFFFFFF0u;
    u32 entryAddr;
    entryAddr = start + indexed + 0x20;
    u32 entry = gabi::load<u32>(entryAddr);
    if (entry == 0) return 0;
    return entryAddr + entry;
}

VERIFY(0x0238823C, lookupEntryByIndex_0238823C);
