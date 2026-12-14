#include "paintsplash.h"

struct SubObject020A71B4 {
    u8 _pad0x9C[0x9C];
    be<u32> mFlags0x9C;
};

struct Object020A71B4 {
    u8 _pad0x4[4];
    gptr<SubObject020A71B4> mSubObject0x4;
};

PAINTSPLASH_OFFSET(SubObject020A71B4, mFlags0x9C, 0x9C);
PAINTSPLASH_OFFSET(Object020A71B4, mSubObject0x4, 4);

static u32 testSubObjectFlag_020A71B4(Object020A71B4* self)
{
    PAINTSPLASH_FUNC(0x020A71B4, u32, self);
    SubObject020A71B4* subObject = self->mSubObject0x4.get();
    if (!subObject || (subObject->mFlags0x9C & 0x04000000u) == 0) return 0;
    return 1;
}

VERIFY(0x020A71B4, testSubObjectFlag_020A71B4);
