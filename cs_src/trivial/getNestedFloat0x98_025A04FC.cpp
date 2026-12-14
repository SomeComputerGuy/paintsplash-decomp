#include "paintsplash.h"

struct Inner025A04FC {
    u8 _pad0x98[0x98];
    be<f32> mField0x98;
};

struct FieldHolder025A04FC {
    u8 _pad0x4[0x4];
    gptr<Inner025A04FC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A04FC, mField0x98, 0x98);
PAINTSPLASH_OFFSET(FieldHolder025A04FC, mField0x4, 0x4);

static f32 getNestedFloat0x98_025A04FC(FieldHolder025A04FC* self)
{
    PAINTSPLASH_FUNC(0x025A04FC, f32, self);
    return self->mField0x4->mField0x98.get();
}

VERIFY(0x025A04FC, getNestedFloat0x98_025A04FC);
