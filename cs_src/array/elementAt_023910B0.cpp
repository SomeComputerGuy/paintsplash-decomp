#include "paintsplash.h"

struct Element023910B0 {
    u8 _opaque[0x4C];
};

struct Pool023910B0 {
    u8 _pad0x58[0x58];
    be<u32> mDataOffset0x58;
};

struct Holder023910B0 {
    u8 _pad0x04[0x04];
    gptr<Pool023910B0> mField0x04;
};

PAINTSPLASH_SIZE(Element023910B0, 0x4C);
PAINTSPLASH_OFFSET(Pool023910B0, mDataOffset0x58, 0x58);
PAINTSPLASH_OFFSET(Holder023910B0, mField0x04, 0x04);

static Element023910B0* elementAt_023910B0(Holder023910B0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023910B0, Element023910B0*, self, index);
    Pool023910B0* pool = self->mField0x04;
    u32 offset = pool->mDataOffset0x58;
    u32 base = offset != 0 ? gabi::ea(pool) + 0x58 + offset : 0;
    return gabi::at<Element023910B0>(base + index * 0x4C);
}

VERIFY(0x023910B0, elementAt_023910B0);
