#include "paintsplash.h"

struct Inner021BC964 {
    u8 _pad0x164[0x164];
    be<f32> mField0x164;
};

struct FieldHolder021BC964 {
    u8 _pad0x2BC8[0x2BC8];
    gptr<Inner021BC964> mField0x2BC8;
};

PAINTSPLASH_OFFSET(Inner021BC964, mField0x164, 0x164);
PAINTSPLASH_OFFSET(FieldHolder021BC964, mField0x2BC8, 0x2BC8);

static f32 getNestedFloat0x164_021BC964(FieldHolder021BC964* self)
{
    PAINTSPLASH_FUNC(0x021BC964, f32, self);
    return self->mField0x2BC8->mField0x164.get();
}

VERIFY(0x021BC964, getNestedFloat0x164_021BC964);
