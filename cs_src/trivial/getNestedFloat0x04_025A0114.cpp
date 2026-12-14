#include "paintsplash.h"

struct Inner025A0114 {
    u8 _pad0x04[0x04];
    be<f32> mField0x04;
};

struct FieldHolder025A0114 {
    u8 _pad0x4[0x4];
    gptr<Inner025A0114> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A0114, mField0x04, 0x04);
PAINTSPLASH_OFFSET(FieldHolder025A0114, mField0x4, 0x4);

static f32 getNestedFloat0x04_025A0114(FieldHolder025A0114* self)
{
    PAINTSPLASH_FUNC(0x025A0114, f32, self);
    return self->mField0x4->mField0x04.get();
}

VERIFY(0x025A0114, getNestedFloat0x04_025A0114);
