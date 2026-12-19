#include "paintsplash.h"
#include "Class_023BE650.h"

static u32 tryRegister10040504_023BE650(Class_023BE650* self)
{
    PAINTSPLASH_FUNC(0x023BE650, u32, self);
    if (!self) {
        return 0;
    }
    u32 offset = self->mOffset0x40;
    u32 target = offset != 0 ? gabi::ea(&self->mOffset0x40) + offset : 0u;
    return gabi::call<u32>(0x026A11F0, target, 0x10040504u) != 0;
}

VERIFY(0x023BE650, tryRegister10040504_023BE650);
