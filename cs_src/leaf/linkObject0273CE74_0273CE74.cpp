#include "paintsplash.h"

struct LinkedObject0273CE74 {
    be<u32> mMagic0x0;
    u8 _pad0x4[4];
    be<u32> mSubobject0x8;
};

struct Object0273CE74 {
    u8 _pad0x30[0x30];
    gptr<LinkedObject0273CE74> mLinked0x30;
};

PAINTSPLASH_OFFSET(LinkedObject0273CE74, mMagic0x0, 0x0);
PAINTSPLASH_OFFSET(LinkedObject0273CE74, mSubobject0x8, 0x8);
PAINTSPLASH_OFFSET(Object0273CE74, mLinked0x30, 0x30);

static void linkObject0273CE74_0273CE74(Object0273CE74* self)
{
    PAINTSPLASH_FUNC(0x0273CE74, void, self);
    LinkedObject0273CE74* linked = self->mLinked0x30;
    linked->mMagic0x0 = 0x6D656864u; linked->mSubobject0x8 = 0u;
}

VERIFY(0x0273CE74, linkObject0273CE74_0273CE74);
