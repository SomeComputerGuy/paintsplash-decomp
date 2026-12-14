#include "paintsplash.h"

struct Inner025CC7A8 {
    u8 _pad0xB8[0xB8];
    be<f32> mField0xB8;
};

struct FieldHolder025CC7A8 {
    u8 _pad0x4[0x4];
    gptr<Inner025CC7A8> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC7A8, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(FieldHolder025CC7A8, mField0x4, 0x4);

static void setNestedFloat0xB8_025CC7A8(FieldHolder025CC7A8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025CC7A8, void, self, value);
    self->mField0x4->mField0xB8 = value;
}

VERIFY(0x025CC7A8, setNestedFloat0xB8_025CC7A8);
