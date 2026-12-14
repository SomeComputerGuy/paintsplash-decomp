#include "paintsplash.h"

struct LinkedObject0273AD6C {
    be<u32> mMagic0x0;
    u8 _pad0x4[4];
    be<u32> mSubobject0x8;
};

struct Object0273AD6C {
    u8 _pad0x30[0x30];
    gptr<LinkedObject0273AD6C> mLinked0x30;
};

PAINTSPLASH_OFFSET(LinkedObject0273AD6C, mMagic0x0, 0x0);
PAINTSPLASH_OFFSET(LinkedObject0273AD6C, mSubobject0x8, 0x8);
PAINTSPLASH_OFFSET(Object0273AD6C, mLinked0x30, 0x30);

static void linkObject0273AD6C_0273AD6C(Object0273AD6C* self)
{
    PAINTSPLASH_FUNC(0x0273AD6C, void, self);
    LinkedObject0273AD6C* linked = self->mLinked0x30;
    linked->mMagic0x0 = 0x64636D64u; linked->mSubobject0x8 = gabi::ea(self) + 0x48u;
}

VERIFY(0x0273AD6C, linkObject0273AD6C_0273AD6C);
