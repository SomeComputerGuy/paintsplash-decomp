#include "paintsplash.h"

struct Inner022FDFA8 {
    u8 _pad0x70[0x70];
    be<u32> mField0x70;
};

struct Object022FDFA8 {
    u8 _pad0x4[0x4];
    gptr<Inner022FDFA8> mField0x4;
};

PAINTSPLASH_OFFSET(Inner022FDFA8, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Object022FDFA8, mField0x4, 0x4);

static u32 isField0x70Equal2_022FDFA8(Object022FDFA8* self)
{
    PAINTSPLASH_FUNC(0x022FDFA8, u32, self);
    Inner022FDFA8* inner = self->mField0x4.get();
    return (inner != nullptr && inner->mField0x70 == 2u) ? 1u : 0u;
}

VERIFY(0x022FDFA8, isField0x70Equal2_022FDFA8);
