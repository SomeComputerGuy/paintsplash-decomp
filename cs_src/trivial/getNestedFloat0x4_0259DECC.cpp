#include "paintsplash.h"

struct Inner0259DECC {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

struct FieldHolder0259DECC {
    u8 _pad0x4[0x4];
    gptr<Inner0259DECC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DECC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FieldHolder0259DECC, mField0x4, 0x4);

static f32 getNestedFloat0x4_0259DECC(FieldHolder0259DECC* self)
{
    PAINTSPLASH_FUNC(0x0259DECC, f32, self);
    return self->mField0x4->mField0x4.get();
}

VERIFY(0x0259DECC, getNestedFloat0x4_0259DECC);
