#include "paintsplash.h"

struct Object026A44C8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object026A44C8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026A44C8, mField0x4, 0x4);

struct Opaque026A44C8 {
    u8 _opaque;
};

static u32 linkObject026A44C8(Object026A44C8* self, Opaque026A44C8* arg4)
{
    PAINTSPLASH_FUNC(0x026A44C8, u32, self, arg4);
    u32 selfAddr =
        gabi::ea(self);
    if (self->mField0x4 != 0) {
        return 0;
    }
    u32 base =
        self->mField0x0;
    u32 linked =
        0;
    if (base != 0) {
        linked =
            selfAddr + base - 4;
    }
    u32 argAddr =
        gabi::ea(arg4);
    u32 otherOff =
        gabi::load<u32>(argAddr + 0x24);
    u32 other =
        0;
    if (otherOff != 0) {
        other =
            argAddr + 0x24 + otherOff;
    }
    u32 result =
        gabi::call<u32>(0x026A4154, other, linked);
    if (result == 0) {
        return 1;
    }
    self->mField0x4 = result - (selfAddr + 4);
    return 0x10000;
}

VERIFY(0x026A44C8, linkObject026A44C8);
