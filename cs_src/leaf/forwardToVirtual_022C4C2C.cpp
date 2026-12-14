#include "paintsplash.h"

struct VirtualOwner022C4C2C {
    u8 _pad0x9A4[0x9A4];
    be<u32> mField0x9A4;
    u8 _pad0x9AC[0x9AC - 0x9A4 - 4];
    be<u32> mField0x9AC;
    u8 _pad0xA3C[0xA3C - 0x9AC - 4];
    be<u8> mField0xA3C;
};

PAINTSPLASH_OFFSET(VirtualOwner022C4C2C, mField0x9A4, 0x9A4);
PAINTSPLASH_OFFSET(VirtualOwner022C4C2C, mField0x9AC, 0x9AC);
PAINTSPLASH_OFFSET(VirtualOwner022C4C2C, mField0xA3C, 0xA3C);

static void forwardToVirtual_022C4C2C(VirtualOwner022C4C2C* self)
{
    PAINTSPLASH_FUNC(0x022C4C2C, void, self);
    gabi::call<void>(0x022C4C1C, self->mField0x9AC.get(), self->mField0x9A4.get(), (u32)self->mField0xA3C.get(), 0u, 0u);
}

VERIFY(0x022C4C2C, forwardToVirtual_022C4C2C);
