#include "paintsplash.h"

struct Linked02658D18 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Holder02658D18 {
    u8 _pad0x8[0x8];
    gptr<Linked02658D18> mLinked0x8;
};

PAINTSPLASH_OFFSET(Linked02658D18, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Holder02658D18, mLinked0x8, 0x8);

static u32 getLinkedField0x4_02658D18(Holder02658D18* self)
{
    PAINTSPLASH_FUNC(0x02658D18, u32, self);
    return self->mLinked0x8->mField0x4;
}

VERIFY(0x02658D18, getLinkedField0x4_02658D18);
