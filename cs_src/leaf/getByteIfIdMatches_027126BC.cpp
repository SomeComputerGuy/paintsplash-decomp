#include "paintsplash.h"

struct IdInner027126BC {
    u8 _pad0x160[0x160];
    be<u8> mField0x160;
};

PAINTSPLASH_OFFSET(IdInner027126BC, mField0x160, 0x160);

struct IdOwner027126BC {
    u8 _pad0x58[0x58];
    be<u32> mId;
    u8 _pad0x68[0x0C];
    gptr<IdInner027126BC> mInner;
};

PAINTSPLASH_OFFSET(IdOwner027126BC, mId, 0x58);
PAINTSPLASH_OFFSET(IdOwner027126BC, mInner, 0x68);

static u32 getByteIfIdMatches_027126BC(IdOwner027126BC* self)
{
    PAINTSPLASH_FUNC(0x027126BC, u32, self);
    if (self->mId != 0x6D703461u)
        return 0;
    return gabi::load<u8>(gabi::ea(self->mInner.get()) + 0x160u);
}

VERIFY(0x027126BC, getByteIfIdMatches_027126BC);
