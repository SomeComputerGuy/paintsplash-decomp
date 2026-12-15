#include "paintsplash.h"

struct LinkedFloat025A0434 {
    u8 _pad0x4[0x4];
    be<f32> mFloat0x4;
};

struct Holder025A0434 {
    u8 _pad0x4[0x4];
    gptr<LinkedFloat025A0434> mLinked0x4;
};

PAINTSPLASH_OFFSET(LinkedFloat025A0434, mFloat0x4, 0x4);
PAINTSPLASH_OFFSET(Holder025A0434, mLinked0x4, 0x4);

static f32 getChainedFloat0x4_025A0434(Holder025A0434* self)
{
    PAINTSPLASH_FUNC(0x025A0434, f32, self);
    return self->mLinked0x4->mFloat0x4;
}

VERIFY(0x025A0434, getChainedFloat0x4_025A0434);
