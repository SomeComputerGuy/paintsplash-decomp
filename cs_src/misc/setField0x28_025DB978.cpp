#include "paintsplash.h"

struct Inner025DB978 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct Owner025DB978 {
    u8 _pad0x4[0x4];
    gptr<Inner025DB978> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB978, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Owner025DB978, mInner, 0x4);

static void setField0x28_025DB978(Owner025DB978* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025DB978, void, self, value);
    self->mInner->mField0x28 = value;
}

VERIFY(0x025DB978, setField0x28_025DB978);
