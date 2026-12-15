#include "paintsplash.h"

struct LinkedFloat025A077C {
    u8 _pad0x28[0x28];
    be<f32> mFloat0x28;
};

struct Holder025A077C {
    u8 _pad0x4[0x4];
    gptr<LinkedFloat025A077C> mLinked0x4;
};

PAINTSPLASH_OFFSET(LinkedFloat025A077C, mFloat0x28, 0x28);
PAINTSPLASH_OFFSET(Holder025A077C, mLinked0x4, 0x4);

static void setChainedFloat0x28_025A077C(Holder025A077C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A077C, void, self, value);
    self->mLinked0x4->mFloat0x28 = value;
}

VERIFY(0x025A077C, setChainedFloat0x28_025A077C);
