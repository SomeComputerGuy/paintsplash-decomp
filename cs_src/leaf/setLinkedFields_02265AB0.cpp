#include "paintsplash.h"

struct LinkedObject02265AB0 {
    u8 _pad0x49[0x49];
    be<u8> mField0x49;
    u8 _padTo4C[0x4C - 0x4A];
    be<u32> mField0x4C;
    u8 _padTo54[0x54 - 0x50];
    be<u32> mField0x54;
};

struct Object02265AB0 {
    u8 _pad0x3B4[0x3B4];
    gptr<LinkedObject02265AB0> mLinked0x3B4;
};

PAINTSPLASH_OFFSET(LinkedObject02265AB0, mField0x49, 0x49);
PAINTSPLASH_OFFSET(LinkedObject02265AB0, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(LinkedObject02265AB0, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Object02265AB0, mLinked0x3B4, 0x3B4);

static void setLinkedFields_02265AB0(Object02265AB0* self, u32 value0x4C, u32 value0x54)
{
    PAINTSPLASH_FUNC(0x02265AB0, void, self, value0x4C, value0x54);
    if (self->mLinked0x3B4.get() == nullptr)
        return;
    self->mLinked0x3B4->mField0x49 = 1u, self->mLinked0x3B4->mField0x4C = value0x4C, self->mLinked0x3B4->mField0x54 = value0x54;
}

VERIFY(0x02265AB0, setLinkedFields_02265AB0);
