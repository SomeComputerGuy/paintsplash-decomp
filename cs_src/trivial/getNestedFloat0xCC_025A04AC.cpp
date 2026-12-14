#include "paintsplash.h"

struct Inner025A04AC {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct FieldHolder025A04AC {
    u8 _pad0x4[0x4];
    gptr<Inner025A04AC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A04AC, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(FieldHolder025A04AC, mField0x4, 0x4);

static f32 getNestedFloat0xCC_025A04AC(FieldHolder025A04AC* self)
{
    PAINTSPLASH_FUNC(0x025A04AC, f32, self);
    return self->mField0x4->mField0xCC.get();
}

VERIFY(0x025A04AC, getNestedFloat0xCC_025A04AC);
