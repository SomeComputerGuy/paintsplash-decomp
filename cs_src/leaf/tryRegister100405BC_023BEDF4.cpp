#include "paintsplash.h"

struct Holder023BEDF4 {
    u8 _pad0x40[0x40];
    be<u32> mOffset0x40;
};

PAINTSPLASH_OFFSET(Holder023BEDF4, mOffset0x40, 0x40);

static u32 tryRegister100405BC_023BEDF4(Holder023BEDF4* self)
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
