#include "paintsplash.h"

struct Object021521CC {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Object021521CC, mVtable0x4, 0x4);

static u32 constructAndMaybeRegister_021521CC(Object021521CC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021521CC, u32, self, flags);
    if (self == nullptr) {
        return 0u;
    }
    self->mVtable0x4 = 0x1001AD0Cu;
    gabi::call<u32>(0x0215219C, self);
    u32 current = gabi::call<u32>(0x02145634, self, 0u);
    if ((flags & 1u) == 0u) {
        return current;
    }
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x021521CC, constructAndMaybeRegister_021521CC);
