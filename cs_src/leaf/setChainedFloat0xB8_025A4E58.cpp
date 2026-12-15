#include "paintsplash.h"

struct LinkedFloat025A4E58 {
    u8 _pad0xB8[0xB8];
    be<f32> mFloat0xB8;
};

struct Holder025A4E58 {
    u8 _pad0x4[0x4];
    gptr<LinkedFloat025A4E58> mLinked0x4;
};

PAINTSPLASH_OFFSET(LinkedFloat025A4E58, mFloat0xB8, 0xB8);
PAINTSPLASH_OFFSET(Holder025A4E58, mLinked0x4, 0x4);

static void setChainedFloat0xB8_025A4E58(Holder025A4E58* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A4E58, void, self, value);
    self->mLinked0x4->mFloat0xB8 = value;
}

VERIFY(0x025A4E58, setChainedFloat0xB8_025A4E58);
