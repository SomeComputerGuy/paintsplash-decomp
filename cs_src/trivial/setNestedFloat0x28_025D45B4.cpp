#include "paintsplash.h"

struct Inner025D45B4 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder025D45B4 {
    u8 _pad0x4[0x4];
    gptr<Inner025D45B4> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025D45B4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FieldHolder025D45B4, mField0x4, 0x4);

static void setNestedFloat0x28_025D45B4(FieldHolder025D45B4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025D45B4, void, self, value);
    self->mField0x4->mField0x28 = value;
}

VERIFY(0x025D45B4, setNestedFloat0x28_025D45B4);
