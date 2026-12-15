#include "paintsplash.h"

struct LinkedFloat025A8B74 {
    u8 _pad0x98[0x98];
    be<f32> mFloat0x98;
};

struct Holder025A8B74 {
    u8 _pad0x4[0x4];
    gptr<LinkedFloat025A8B74> mLinked0x4;
};

PAINTSPLASH_OFFSET(LinkedFloat025A8B74, mFloat0x98, 0x98);
PAINTSPLASH_OFFSET(Holder025A8B74, mLinked0x4, 0x4);

static f32 getChainedFloat0x98_025A8B74(Holder025A8B74* self)
{
    PAINTSPLASH_FUNC(0x025A8B74, f32, self);
    return self->mLinked0x4->mFloat0x98;
}

VERIFY(0x025A8B74, getChainedFloat0x98_025A8B74);
