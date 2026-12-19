#include "paintsplash.h"
#include "Class_023BEF38.h"

static u32 tryRegister100405D4_023BEF38(Class_023BEF38* self)
{
    PAINTSPLASH_FUNC(0x023BEF38, u32, self);
    if (!self) {
        return 0;
    }
    u32 offset = self->mOffset0x40;
    u32 target = offset != 0 ? gabi::ea(&self->mOffset0x40) + offset : 0u;
    return gabi::call<u32>(0x026A11F0, target, 0x100405D4u) != 0;
}

VERIFY(0x023BEF38, tryRegister100405D4_023BEF38);
