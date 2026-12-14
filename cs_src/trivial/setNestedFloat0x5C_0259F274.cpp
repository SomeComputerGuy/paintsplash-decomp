#include "paintsplash.h"

struct Inner0259F274 {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct FieldHolder0259F274 {
    u8 _pad0x4[0x4];
    gptr<Inner0259F274> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259F274, mField0x5C, 92);
PAINTSPLASH_OFFSET(FieldHolder0259F274, mField0x4, 0x4);

static void setNestedFloat0x5C_0259F274(FieldHolder0259F274* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259F274, void, self, value);
    self->mField0x4->mField0x5C = value;
}

VERIFY(0x0259F274, setNestedFloat0x5C_0259F274);
