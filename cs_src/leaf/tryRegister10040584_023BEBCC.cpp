#include "paintsplash.h"
#include "Class_023BEBCC.h"

static u32 tryRegister10040584_023BEBCC(Class_023BEBCC* self)
{
    PAINTSPLASH_FUNC(0x023BEBCC, u32, self);
    if (!self) {
        return 0;
    }
    u32 offset = self->mOffset0x40;
    u32 target = offset != 0 ? gabi::ea(&self->mOffset0x40) + offset : 0u;
    return gabi::call<u32>(0x026A11F0, target, 0x10040584u) != 0;
}

VERIFY(0x023BEBCC, tryRegister10040584_023BEBCC);
