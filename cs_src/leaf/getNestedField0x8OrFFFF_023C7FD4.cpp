#include "paintsplash.h"

struct Inner023C7FD4 {
    u8 _pad0x8[0x8];
    be<u16> mField0x8;
};

struct Object023C7FD4 {
    u8 _pad0x2C[0x2C];
    gptr<Inner023C7FD4> mInner0x2C;
};

PAINTSPLASH_OFFSET(Inner023C7FD4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object023C7FD4, mInner0x2C, 0x2C);

static u32 getNestedField0x8OrFFFF_023C7FD4(Object023C7FD4* self)
{
    PAINTSPLASH_FUNC(0x023C7FD4, u32, self);
    Inner023C7FD4* inner = self->mInner0x2C.get();
    if (!inner) return 0xFFFFu;
    return inner->mField0x8;
}

VERIFY(0x023C7FD4, getNestedField0x8OrFFFF_023C7FD4);
