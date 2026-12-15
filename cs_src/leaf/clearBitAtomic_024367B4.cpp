#include "paintsplash.h"

struct Self024367B4 {
    u8 _pad0x1D0[0x1D0];
    be<u32> mBits0x1D0;
};

PAINTSPLASH_OFFSET(Self024367B4, mBits0x1D0, 0x1D0);

static void clearBitAtomic_024367B4(Self024367B4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x024367B4, void, self, index);
    u32 address = gabi::ea(&self->mBits0x1D0), mask = (index & 0x20) ? 0 : (1u << (index & 31));
    u32 value;
    do {
        value = gabi::load_reserved(address);
    } while (!gabi::store_conditional(address, value & ~mask));
}

VERIFY(0x024367B4, clearBitAtomic_024367B4);
