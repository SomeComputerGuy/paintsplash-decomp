#include "paintsplash.h"

struct Inner025A0758 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

struct FieldHolder025A0758 {
    u8 _pad0x4[0x4];
    gptr<Inner025A0758> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A0758, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FieldHolder025A0758, mField0x4, 0x4);

static f32 getNestedFloat0x4_025A0758(FieldHolder025A0758* self)
{
    PAINTSPLASH_FUNC(0x025A0758, f32, self);
    return self->mField0x4->mField0x4.get();
}

VERIFY(0x025A0758, getNestedFloat0x4_025A0758);
