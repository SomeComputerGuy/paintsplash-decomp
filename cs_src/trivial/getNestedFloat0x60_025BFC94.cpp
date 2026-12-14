#include "paintsplash.h"

struct Inner025BFC94 {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
};

struct FieldHolder025BFC94 {
    u8 _pad0x4[0x4];
    gptr<Inner025BFC94> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025BFC94, mField0x60, 0x60);
PAINTSPLASH_OFFSET(FieldHolder025BFC94, mField0x4, 0x4);

static f32 getNestedFloat0x60_025BFC94(FieldHolder025BFC94* self)
{
    PAINTSPLASH_FUNC(0x025BFC94, f32, self);
    return self->mField0x4->mField0x60.get();
}

VERIFY(0x025BFC94, getNestedFloat0x60_025BFC94);
