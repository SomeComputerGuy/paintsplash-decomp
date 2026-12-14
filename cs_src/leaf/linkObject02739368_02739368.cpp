#include "paintsplash.h"

struct LinkedObject02739368 {
    be<u32> mMagic0x0;
    u8 _pad0x4[4];
    be<u32> mSubobject0x8;
};

struct Object02739368 {
    u8 _pad0x30[0x30];
    gptr<LinkedObject02739368> mLinked0x30;
};

PAINTSPLASH_OFFSET(LinkedObject02739368, mMagic0x0, 0x0);
PAINTSPLASH_OFFSET(LinkedObject02739368, mSubobject0x8, 0x8);
PAINTSPLASH_OFFSET(Object02739368, mLinked0x30, 0x30);

static void linkObject02739368_02739368(Object02739368* self)
{
    PAINTSPLASH_FUNC(0x02739368, void, self);
    LinkedObject02739368* linked = self->mLinked0x30;
    linked->mMagic0x0 = 0x75726C20u; linked->mSubobject0x8 = gabi::ea(self) + 0x58u;
}

VERIFY(0x02739368, linkObject02739368_02739368);
