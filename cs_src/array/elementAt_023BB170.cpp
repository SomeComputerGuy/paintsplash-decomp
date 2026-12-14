#include "paintsplash.h"

struct Element023BB170 {
    u8 _opaque[0x4C];
};

struct Pool023BB170 {
    u8 _pad0x58[0x58];
    be<u32> mDataOffset0x58;
};

struct Holder023BB170 {
    gptr<Pool023BB170> mField0x00;
};

PAINTSPLASH_SIZE(Element023BB170, 0x4C);
PAINTSPLASH_OFFSET(Pool023BB170, mDataOffset0x58, 0x58);
PAINTSPLASH_OFFSET(Holder023BB170, mField0x00, 0x00);

static Element023BB170* elementAt_023BB170(Holder023BB170* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023BB170, Element023BB170*, self, index);
    Pool023BB170* pool = self->mField0x00;
    u32 offset = pool->mDataOffset0x58;
    u32 base = offset != 0 ? gabi::ea(pool) + 0x58 + offset : 0;
    return gabi::at<Element023BB170>(base + index * 0x4C);
}

VERIFY(0x023BB170, elementAt_023BB170);
