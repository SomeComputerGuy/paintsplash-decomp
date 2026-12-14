#include "paintsplash.h"

struct Linked_02128330 {
    u8 _pad0x10C[0x10C];
    be<f32> mField0x10C;
};

struct Obj_02128330 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
    u8 _pad0x3C[0x10];
    gptr<Linked_02128330> mField0x3C;
};

PAINTSPLASH_OFFSET(Linked_02128330, mField0x10C, 0x10C);
PAINTSPLASH_OFFSET(Obj_02128330, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Obj_02128330, mField0x3C, 0x3C);

static void updateFromLinked_02128330(Obj_02128330* self)
{
    PAINTSPLASH_FUNC(0x02128330, void, self);
    self->mField0x28 = gabi::fmuls_ppc(gabi::fsubs_ppc(gabi::load<f32>(0x10016C2Cu), self->mField0x3C->mField0x10C), gabi::load<f32>(0x10016DA4u));
}

VERIFY(0x02128330, updateFromLinked_02128330);
