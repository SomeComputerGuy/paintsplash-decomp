#include "paintsplash.h"

struct Holder023BF374 {
    u8 _pad0x40[0x40];
    be<u32> mOffset0x40;
};

PAINTSPLASH_OFFSET(Holder023BF374, mOffset0x40, 0x40);

static u32 tryRegister10040644_023BF374(Holder023BF374* self)
{
    PAINTSPLASH_FUNC(0x023BF374, u32, self);
    if (!self) {
        return 0;
    }
    u32 offset = self->mOffset0x40;
    u32 target = offset != 0 ? gabi::ea(&self->mOffset0x40) + offset : 0u;
    return gabi::call<u32>(0x026A11F0, target, 0x10040644u) != 0;
}

VERIFY(0x023BF374, tryRegister10040644_023BF374);
