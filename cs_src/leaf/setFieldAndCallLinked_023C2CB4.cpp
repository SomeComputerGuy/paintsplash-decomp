#include "paintsplash.h"

struct Object023C2CB4 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x18];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object023C2CB4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object023C2CB4, mField0x2C, 0x2C);

static void setFieldAndCallLinked_023C2CB4(Object023C2CB4* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x023C2CB4, void, self, flag);
    if (self == nullptr) return;
    u32 linked = self->mField0x2C.get(); self->mField0x10 = 0x10040744u;
    gabi::call<void>(0x0241406C, linked);
    if ((flag & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023C2CB4, setFieldAndCallLinked_023C2CB4);
