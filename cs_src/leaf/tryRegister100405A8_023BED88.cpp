#include "paintsplash.h"
#include "Class_023BED88.h"

static u32 tryRegister100405A8_023BED88(Class_023BED88* self)
{
    PAINTSPLASH_FUNC(0x023BED88, u32, self);
    if (!self) {
        return 0;
    }
    u32 offset = self->mOffset0x40;
    u32 target = offset != 0 ? gabi::ea(&self->mOffset0x40) + offset : 0u;
    return gabi::call<u32>(0x026A11F0, target, 0x100405A8u) != 0;
}

VERIFY(0x023BED88, tryRegister100405A8_023BED88);
