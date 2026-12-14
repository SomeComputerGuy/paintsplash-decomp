#include "paintsplash.h"

struct Base02290F18 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Base02290F18, mField0x4, 0x4);

static u32 elementAddressFromField0x4_02290F18(Base02290F18* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02290F18, u32, self, index);
    u32 offset = (index << 3) & 0xFFFFFFF8u;
    return self->mField0x4 + offset;
}

VERIFY(0x02290F18, elementAddressFromField0x4_02290F18);
