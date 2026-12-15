#include "paintsplash.h"

struct Linked02658D2C {
    u8 _pad0x5C[0x5C];
    be<u8> mField0x5C;
};

struct Holder02658D2C {
    u8 _pad0x44[0x44];
    gptr<Linked02658D2C> mLinked0x44;
};

PAINTSPLASH_OFFSET(Linked02658D2C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Holder02658D2C, mLinked0x44, 0x44);

static u32 getLinkedByte0x5C_02658D2C(Holder02658D2C* self)
{
    PAINTSPLASH_FUNC(0x02658D2C, u32, self);
    return self->mLinked0x44->mField0x5C;
}

VERIFY(0x02658D2C, getLinkedByte0x5C_02658D2C);
