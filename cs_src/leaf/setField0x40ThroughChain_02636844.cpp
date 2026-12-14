#include "paintsplash.h"

struct ChainLeaf02636844 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
};

struct ChainMid02636844 {
    u8 _pad0x18[0x18];
    gptr<ChainLeaf02636844> mField0x18;
};

struct ChainHead02636844 {
    gptr<ChainMid02636844> mField0x0;
};

PAINTSPLASH_OFFSET(ChainLeaf02636844, mField0x40, 0x40);
PAINTSPLASH_OFFSET(ChainMid02636844, mField0x18, 0x18);
PAINTSPLASH_OFFSET(ChainHead02636844, mField0x0, 0);

static void setField0x40ThroughChain_02636844(ChainHead02636844* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02636844, void, self, value);
    if (self->mField0x0.get() == nullptr) return;
    self->mField0x0->mField0x18->mField0x40 = value;
}

VERIFY(0x02636844, setField0x40ThroughChain_02636844);
