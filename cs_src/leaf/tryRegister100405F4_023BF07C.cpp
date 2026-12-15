#include "paintsplash.h"

struct Holder023BF07C {
    u8 _pad0x40[0x40];
    be<u32> mOffset0x40;
};

PAINTSPLASH_OFFSET(Holder023BF07C, mOffset0x40, 0x40);

static u32 tryRegister100405F4_023BF07C(Holder023BF07C* self)
{
    PAINTSPLASH_FUNC(0x023BF07C, u32, self);
    if (!self) {
        return 0;
    }
    u32 offset = self->mOffset0x40;
    u32 target = offset != 0 ? gabi::ea(&self->mOffset0x40) + offset : 0u;
    return gabi::call<u32>(0x026A11F0, target, 0x100405F4u) != 0;
}

VERIFY(0x023BF07C, tryRegister100405F4_023BF07C);
