#include "paintsplash.h"

struct SubObject020A718C {
    u8 _pad0x9C[0x9C];
    be<u32> mFlags0x9C;
};

struct Object020A718C {
    u8 _pad0x4[4];
    gptr<SubObject020A718C> mSubObject0x4;
};

PAINTSPLASH_OFFSET(SubObject020A718C, mFlags0x9C, 0x9C);
PAINTSPLASH_OFFSET(Object020A718C, mSubObject0x4, 4);

static u32 testSubObjectFlag_020A718C(Object020A718C* self)
{
    PAINTSPLASH_FUNC(0x020A718C, u32, self);
    SubObject020A718C* subObject = self->mSubObject0x4.get();
    if (!subObject || (subObject->mFlags0x9C & 0x40u) == 0) return 0;
    return 1;
}

VERIFY(0x020A718C, testSubObjectFlag_020A718C);
