#include "paintsplash.h"

struct Object023922CC {
    gptr<u8> mField0x0;
};

PAINTSPLASH_OFFSET(Object023922CC, mField0x0, 0x0);

static u32 getField0x0Plus0x3C_023922CC(Object023922CC* self)
{
    PAINTSPLASH_FUNC(0x023922CC, u32, self);
    return gabi::ea(self->mField0x0.get()) + 0x3Cu;
}

VERIFY(0x023922CC, getField0x0Plus0x3C_023922CC);
