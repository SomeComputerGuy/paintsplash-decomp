#include "paintsplash.h"
#include "Class_023BEDF4.h"

static u32 tryRegister100405BC_023BEDF4(Class_023BEDF4* self)
{
    PAINTSPLASH_FUNC(0x023BEDF4, u32, self);
    if (!self) {
        return 0;
    }
    u32 offset = self->mOffset0x40;
    u32 target = offset != 0 ? gabi::ea(&self->mOffset0x40) + offset : 0u;
    return gabi::call<u32>(0x026A11F0, target, 0x100405BCu) != 0;
}

VERIFY(0x023BEDF4, tryRegister100405BC_023BEDF4);
