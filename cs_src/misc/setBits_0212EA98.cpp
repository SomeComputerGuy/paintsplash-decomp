#include "paintsplash.h"

struct Bits0212EA98 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Bits0212EA98, mField0x2C, 0x2C);

static void setBits_0212EA98(Bits0212EA98* self, u32 index, u32 mask)
{
    PAINTSPLASH_FUNC(0x0212EA98, void, self, index, mask);
    be<u32>* slot = gabi::at<be<u32>>(gabi::ea(&self->mField0x2C) + (index << 2));
    *slot = (u32)*slot | mask;
}

VERIFY(0x0212EA98, setBits_0212EA98);
