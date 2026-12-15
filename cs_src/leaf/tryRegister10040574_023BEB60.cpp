#include "paintsplash.h"

struct Holder023BEB60 {
    u8 _pad0x40[0x40];
    be<u32> mOffset0x40;
};

PAINTSPLASH_OFFSET(Holder023BEB60, mOffset0x40, 0x40);

static u32 tryRegister10040574_023BEB60(Holder023BEB60* self)
{
    PAINTSPLASH_FUNC(0x023BEB60, u32, self);
    if (!self) {
        return 0;
    }
    u32 offset = self->mOffset0x40;
    u32 target = offset != 0 ? gabi::ea(&self->mOffset0x40) + offset : 0u;
    return gabi::call<u32>(0x026A11F0, target, 0x10040574u) != 0;
}

VERIFY(0x023BEB60, tryRegister10040574_023BEB60);
