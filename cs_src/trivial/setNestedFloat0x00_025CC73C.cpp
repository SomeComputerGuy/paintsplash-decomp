#include "paintsplash.h"

struct Inner025CC73C {
    be<f32> mField0x00;
};

struct FieldHolder025CC73C {
    u8 _pad0x4[0x4];
    gptr<Inner025CC73C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC73C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(FieldHolder025CC73C, mField0x4, 0x4);

static void setNestedFloat0x00_025CC73C(FieldHolder025CC73C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025CC73C, void, self, value);
    self->mField0x4->mField0x00 = value;
}

VERIFY(0x025CC73C, setNestedFloat0x00_025CC73C);
