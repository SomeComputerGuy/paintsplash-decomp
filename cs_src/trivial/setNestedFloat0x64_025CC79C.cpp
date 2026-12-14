#include "paintsplash.h"

struct Inner025CC79C {
    u8 _pad0x64[0x64];
    be<f32> mField0x64;
};

struct FieldHolder025CC79C {
    u8 _pad0x4[0x4];
    gptr<Inner025CC79C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC79C, mField0x64, 0x64);
PAINTSPLASH_OFFSET(FieldHolder025CC79C, mField0x4, 0x4);

static void setNestedFloat0x64_025CC79C(FieldHolder025CC79C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025CC79C, void, self, value);
    self->mField0x4->mField0x64 = value;
}

VERIFY(0x025CC79C, setNestedFloat0x64_025CC79C);
