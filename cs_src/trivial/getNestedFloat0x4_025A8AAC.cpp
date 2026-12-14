#include "paintsplash.h"

struct Inner025A8AAC {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

struct FieldHolder025A8AAC {
    u8 _pad0x4[0x4];
    gptr<Inner025A8AAC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A8AAC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FieldHolder025A8AAC, mField0x4, 0x4);

static f32 getNestedFloat0x4_025A8AAC(FieldHolder025A8AAC* self)
{
    PAINTSPLASH_FUNC(0x025A8AAC, f32, self);
    return self->mField0x4->mField0x4.get();
}

VERIFY(0x025A8AAC, getNestedFloat0x4_025A8AAC);
