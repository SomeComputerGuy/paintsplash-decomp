#include "paintsplash.h"

struct Inner025A0168 {
    u8 _pad0x64[0x64];
    be<f32> mField0x64;
};

struct FieldHolder025A0168 {
    u8 _pad0x4[0x4];
    gptr<Inner025A0168> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A0168, mField0x64, 0x64);
PAINTSPLASH_OFFSET(FieldHolder025A0168, mField0x4, 0x4);

static void setNestedFloat0x64_025A0168(FieldHolder025A0168* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A0168, void, self, value);
    self->mField0x4->mField0x64 = value;
}

VERIFY(0x025A0168, setNestedFloat0x64_025A0168);
