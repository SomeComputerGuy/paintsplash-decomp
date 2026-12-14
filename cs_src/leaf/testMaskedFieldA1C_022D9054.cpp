#include "paintsplash.h"

struct Object022D9054 {
    u8 _pad0xA1C[0xA1C];
    be<u32> mField0xA1C;
};

PAINTSPLASH_OFFSET(Object022D9054, mField0xA1C, 0xA1C);

static u32 testMaskedFieldA1C_022D9054(Object022D9054* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x022D9054, u32, self, mask);
    return (self->mField0xA1C & mask) != 0u ? 1u : 0u;
}

VERIFY(0x022D9054, testMaskedFieldA1C_022D9054);
