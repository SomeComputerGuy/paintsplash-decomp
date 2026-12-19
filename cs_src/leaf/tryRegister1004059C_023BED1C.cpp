#include "paintsplash.h"
#include "Class_023BED1C.h"

static u32 tryRegister1004059C_023BED1C(Class_023BED1C* self)
{
    PAINTSPLASH_FUNC(0x023BED1C, u32, self);
    if (!self) {
        return 0;
    }
    u32 offset = self->mOffset0x40;
    u32 target = offset != 0 ? gabi::ea(&self->mOffset0x40) + offset : 0u;
    return gabi::call<u32>(0x026A11F0, target, 0x1004059Cu) != 0;
}

VERIFY(0x023BED1C, tryRegister1004059C_023BED1C);
