#include "paintsplash.h"

struct Object022C46DC {
    u8 _pad0x97C[0x97C];
    be<u32> mField0x97C;
};

PAINTSPLASH_OFFSET(Object022C46DC, mField0x97C, 0x97C);

static u32 testMaskedField0x97C_022C46DC(Object022C46DC* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x022C46DC, u32, self, mask);
    return (self->mField0x97C & mask) != 0u ? 1u : 0u;
}

VERIFY(0x022C46DC, testMaskedField0x97C_022C46DC);
