#include "paintsplash.h"

struct LinkedInner021F0E18 {
    u8 _pad0x8[0x8];
    be<u32> mField0x08;
};

struct LinkedOuter021F0E18 {
    u8 _pad0x4[0x4];
    gptr<LinkedInner021F0E18> mNext;
};

PAINTSPLASH_OFFSET(LinkedInner021F0E18, mField0x08, 0x8);
PAINTSPLASH_OFFSET(LinkedOuter021F0E18, mNext, 0x4);

static u32 getLinkedField_021F0E18(LinkedOuter021F0E18* self)
{
    PAINTSPLASH_FUNC(0x021F0E18, u32, self);
    return self->mNext->mField0x08;
}

VERIFY(0x021F0E18, getLinkedField_021F0E18);
