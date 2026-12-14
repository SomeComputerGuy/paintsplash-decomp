#include "paintsplash.h"

struct Inner025A0794 {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct Object025A0794 {
    u8 _pad0x4[0x4];
    gptr<Inner025A0794> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A0794, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object025A0794, mField0x4, 0x4);

static void setInnerField0x5C_025A0794(Object025A0794* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A0794, void, self, value);
    self->mField0x4->mField0x5C = value;
}

VERIFY(0x025A0794, setInnerField0x5C_025A0794);
