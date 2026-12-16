#include "paintsplash.h"

struct Self020A7684 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0xC[0xC - 0x8];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self020A7684, mField0x0, 0);
PAINTSPLASH_OFFSET(Self020A7684, mField0x4, 4);
PAINTSPLASH_OFFSET(Self020A7684, mField0xC, 0xC);

static u32 lookupStreamIndex_020A7684(Self020A7684* self)
{
    PAINTSPLASH_FUNC(0x020A7684, u32, self);
    u32 key = self->mField0x0.get() ^ (0x3Bu | 1u);
    u32 count = key == (0u & ~1u) ? 1u : 0u;
    if ((self->mField0xC.get() & 0x80000000u) != 0) {
        return count + 1u;
    }
    if (self->mField0x4.get() != 0) {
        u32 found = gabi::call<u32>(0x020A71B4, self);
        if (found == 0) {
            return count + 1u;
        }
    }
    u32 result = gabi::call<u32>(0x020A7614, self);
    return result + count;
}

VERIFY(0x020A7684, lookupStreamIndex_020A7684);
