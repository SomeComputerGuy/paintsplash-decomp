#include "paintsplash.h"

struct Object023930B4 {
    u8 _pad0x114[0x114];
    gptr<u8> mField0x114;
};

PAINTSPLASH_OFFSET(Object023930B4, mField0x114, 0x114);

static void setDepthBufferFromField0x114_023930B4(Object023930B4* self)
{
    PAINTSPLASH_FUNC(0x023930B4, void, self);
    gabi::call<void>(0xC0005038u, gabi::ea(self->mField0x114.get()) + 0x3Cu);
}

VERIFY(0x023930B4, setDepthBufferFromField0x114_023930B4);
