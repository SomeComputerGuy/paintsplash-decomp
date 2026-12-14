#include "paintsplash.h"

struct Inner02396F60 {
    u8 _pad0x14[0x14];
    be<u8> mField0x14;
};

struct Self02396F60 {
    u8 _pad0xC8[0xC8];
    gptr<Inner02396F60> mInner0xC8;
};

PAINTSPLASH_OFFSET(Self02396F60, mInner0xC8, 0xC8);
PAINTSPLASH_OFFSET(Inner02396F60, mField0x14, 0x14);

static void setInnerField0x14_02396F60(Self02396F60* self)
{
    PAINTSPLASH_FUNC(0x02396F60, void, self);
    self->mInner0xC8->mField0x14 = 1;
}

VERIFY(0x02396F60, setInnerField0x14_02396F60);
