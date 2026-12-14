#include "paintsplash.h"

struct Inner0259DBFC {
    u8 _pad0x64[0x64];
    be<f32> mField0x64;
};

struct FieldHolder0259DBFC {
    u8 _pad0x4[0x4];
    gptr<Inner0259DBFC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DBFC, mField0x64, 0x64);
PAINTSPLASH_OFFSET(FieldHolder0259DBFC, mField0x4, 0x4);

static void setNestedFloat0x64_0259DBFC(FieldHolder0259DBFC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259DBFC, void, self, value);
    self->mField0x4->mField0x64 = value;
}

VERIFY(0x0259DBFC, setNestedFloat0x64_0259DBFC);
