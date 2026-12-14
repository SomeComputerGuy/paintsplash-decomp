#include "paintsplash.h"

struct Inner025A8B00 {
    u8 _pad0x64[0x64];
    be<f32> mField0x64;
};

struct FieldHolder025A8B00 {
    u8 _pad0x4[0x4];
    gptr<Inner025A8B00> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A8B00, mField0x64, 0x64);
PAINTSPLASH_OFFSET(FieldHolder025A8B00, mField0x4, 0x4);

static void setNestedFloat0x64_025A8B00(FieldHolder025A8B00* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A8B00, void, self, value);
    self->mField0x4->mField0x64 = value;
}

VERIFY(0x025A8B00, setNestedFloat0x64_025A8B00);
