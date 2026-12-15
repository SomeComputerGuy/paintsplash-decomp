#include "paintsplash.h"

struct LinkedFloat025A4E4C {
    u8 _pad0x64[0x64];
    be<f32> mFloat0x64;
};

struct Holder025A4E4C {
    u8 _pad0x4[0x4];
    gptr<LinkedFloat025A4E4C> mLinked0x4;
};

PAINTSPLASH_OFFSET(LinkedFloat025A4E4C, mFloat0x64, 0x64);
PAINTSPLASH_OFFSET(Holder025A4E4C, mLinked0x4, 0x4);

static void setChainedFloat0x64_025A4E4C(Holder025A4E4C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A4E4C, void, self, value);
    self->mLinked0x4->mFloat0x64 = value;
}

VERIFY(0x025A4E4C, setChainedFloat0x64_025A4E4C);
