#include "paintsplash.h"

struct Self02436790 {
    u8 _pad0x1D0[0x1D0];
    be<u32> mBits0x1D0;
};

PAINTSPLASH_OFFSET(Self02436790, mBits0x1D0, 0x1D0);

static void setBitAtomic027_02436790(Self02436790* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02436790, void, self, index);
    u32 address = gabi::ea(&self->mBits0x1D0), mask = (index & 0x20) ? 0 : (1u << (index & 31)), value = 0;
    do {
        value = gabi::load_reserved(address);
    } while (!gabi::store_conditional(address, value | mask));
}

VERIFY(0x02436790, setBitAtomic027_02436790);
