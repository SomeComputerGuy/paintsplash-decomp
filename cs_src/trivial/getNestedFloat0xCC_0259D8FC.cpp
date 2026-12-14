#include "paintsplash.h"

struct Inner0259D8FC {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct FieldHolder0259D8FC {
    u8 _pad0x4[0x4];
    gptr<Inner0259D8FC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259D8FC, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(FieldHolder0259D8FC, mField0x4, 0x4);

static f32 getNestedFloat0xCC_0259D8FC(FieldHolder0259D8FC* self)
{
    PAINTSPLASH_FUNC(0x0259D8FC, f32, self);
    return self->mField0x4->mField0xCC.get();
}

VERIFY(0x0259D8FC, getNestedFloat0xCC_0259D8FC);
