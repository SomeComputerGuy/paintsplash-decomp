#include "paintsplash.h"

struct SubObject020A7384 {
    u8 _pad0x9C[0x9C];
    be<u32> mFlags0x9C;
};

struct Object020A7384 {
    u8 _pad0x4[4];
    gptr<SubObject020A7384> mSubObject0x4;
};

PAINTSPLASH_OFFSET(SubObject020A7384, mFlags0x9C, 0x9C);
PAINTSPLASH_OFFSET(Object020A7384, mSubObject0x4, 4);

static u32 testSubObjectFlag_020A7384(Object020A7384* self)
{
    PAINTSPLASH_FUNC(0x020A7384, u32, self);
    u32 result = 0; SubObject020A7384* subObject = self->mSubObject0x4.get();
    if (subObject && (subObject->mFlags0x9C & 0x20000000u) != 0) result = 1;
    return result & 0xFFu;
}

VERIFY(0x020A7384, testSubObjectFlag_020A7384);
