#include "paintsplash.h"

struct Inner022FDFD0 {
    u8 _pad0x70[0x70];
    be<u32> mField0x70;
};

struct Object022FDFD0 {
    u8 _pad0x4[0x4];
    gptr<Inner022FDFD0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner022FDFD0, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Object022FDFD0, mField0x4, 0x4);

static u32 isField0x70Equal1_022FDFD0(Object022FDFD0* self)
{
    PAINTSPLASH_FUNC(0x022FDFD0, u32, self);
    Inner022FDFD0* inner = self->mField0x4.get();
    return (inner != nullptr && inner->mField0x70 == 1u) ? 1u : 0u;
}

VERIFY(0x022FDFD0, isField0x70Equal1_022FDFD0);
