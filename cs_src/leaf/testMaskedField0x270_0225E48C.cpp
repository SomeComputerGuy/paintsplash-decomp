#include "paintsplash.h"

struct Object0225E48C {
    u8 _pad0x270[0x270];
    be<u32> mField0x270;
};

PAINTSPLASH_OFFSET(Object0225E48C, mField0x270, 0x270);

static u32 testMaskedField0x270_0225E48C(Object0225E48C* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x0225E48C, u32, self, mask);
    return (self->mField0x270 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x0225E48C, testMaskedField0x270_0225E48C);
