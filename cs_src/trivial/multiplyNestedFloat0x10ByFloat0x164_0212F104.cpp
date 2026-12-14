#include "paintsplash.h"

struct Inner0212F104 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
};

struct Holder0212F104 {
    u8 _pad0xA0[0xA0];
    gptr<Inner0212F104> mLinked0xA0;
};

struct Scale0212F104 {
    u8 _pad0x164[0x164];
    be<f32> mField0x164;
};

PAINTSPLASH_OFFSET(Inner0212F104, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Holder0212F104, mLinked0xA0, 0xA0);
PAINTSPLASH_OFFSET(Scale0212F104, mField0x164, 0x164);

static f32 multiplyNestedFloat0x10ByFloat0x164_0212F104(Holder0212F104* self, Scale0212F104* other)
{
    PAINTSPLASH_FUNC(0x0212F104, f32, self, other);
    return gabi::fmuls_ppc(self->mLinked0xA0->mField0x10.get(), other->mField0x164.get());
}

VERIFY(0x0212F104, multiplyNestedFloat0x10ByFloat0x164_0212F104);
