#include "paintsplash.h"

struct Holder023E17E4 {
    u8 _pad0x48B8C4[0x48B8C4];
    be<u32> mField0x48B8C4;
};

PAINTSPLASH_OFFSET(Holder023E17E4, mField0x48B8C4, 0x48B8C4);

static u32 call023CA374WithField0x48B8C4_023E17E4(Holder023E17E4* self)
{
    PAINTSPLASH_FUNC(0x023E17E4, u32, self);
    return gabi::call<u32>(0x023CA374, self->mField0x48B8C4.get());
}

VERIFY(0x023E17E4, call023CA374WithField0x48B8C4_023E17E4);
