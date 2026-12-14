#include "paintsplash.h"

struct LinkedObject0266CF60 {
    u8 _pad0x8[0x8];
    be<u8> mField0x8;
};

struct Object0266CF60 {
    u8 _pad0x4[0x4];
    gptr<LinkedObject0266CF60> mLinked0x4;
    gptr<LinkedObject0266CF60> mLinked0x8;
};

PAINTSPLASH_OFFSET(LinkedObject0266CF60, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0266CF60, mLinked0x4, 0x4);
PAINTSPLASH_OFFSET(Object0266CF60, mLinked0x8, 0x8);

static u32 bothLinkedFlagsSet_0266CF60(Object0266CF60* self)
{
    PAINTSPLASH_FUNC(0x0266CF60, u32, self);
    if (!self->mLinked0x4)
        return 0;
    if (self->mLinked0x4->mField0x8 == 0)
        return 0;
    if (!self->mLinked0x8)
        return 0;
    if (self->mLinked0x8->mField0x8 == 0)
        return 0;
    return 1;
}

VERIFY(0x0266CF60, bothLinkedFlagsSet_0266CF60);
