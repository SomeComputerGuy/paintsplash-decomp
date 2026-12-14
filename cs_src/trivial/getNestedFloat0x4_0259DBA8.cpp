#include "paintsplash.h"

struct Inner0259DBA8 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

struct FieldHolder0259DBA8 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DBA8> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DBA8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FieldHolder0259DBA8, mField0x4, 0x4);

static f32 getNestedFloat0x4_0259DBA8(FieldHolder0259DBA8* self)
{
    PAINTSPLASH_FUNC(0x0259DBA8, f32, self);
    return self->mField0x4->mField0x4.get();
}

VERIFY(0x0259DBA8, getNestedFloat0x4_0259DBA8);
