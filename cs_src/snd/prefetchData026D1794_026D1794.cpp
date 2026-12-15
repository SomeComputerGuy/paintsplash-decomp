#include "paintsplash.h"

struct Prefetch026D1794 {
    u8 _pad0x18[0x18];
    be<u16> mKind0x18;
    u8 _pad0x1C[0x1C - 0x1A];
    be<u32> mOffset0x1C;
};

PAINTSPLASH_OFFSET(Prefetch026D1794, mKind0x18, 0x18);
PAINTSPLASH_OFFSET(Prefetch026D1794, mOffset0x1C, 0x1C);

static u32 prefetchData026D1794(Prefetch026D1794* self)
{
    PAINTSPLASH_FUNC(0x026D1794, u32, self);
    u32 offset = self->mOffset0x1C;
    if (offset == 0xFFFFFFFFu || self->mKind0x18 != 0x2210) {
        return 0;
    }
    return gabi::ea(self) + offset;
}

VERIFY(0x026D1794, prefetchData026D1794);
