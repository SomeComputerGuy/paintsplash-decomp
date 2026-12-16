#include "paintsplash.h"

struct Object023B3E98 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Object023B3E98, mField0x4C, 0x4C);

static void releaseField0x4C_023B3E98(Object023B3E98* self)
{
    PAINTSPLASH_FUNC(0x023B3E98, void, self);
    u32 current = self->mField0x4C;
    if (current == 0) return;
    gabi::call<void>(0x02383224u, gabi::load<u32>(0x100B5EC8u & 0xFFFFFFFCu), current),
        self->mField0x4C = 0;
}

VERIFY(0x023B3E98, releaseField0x4C_023B3E98);
