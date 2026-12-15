#include "paintsplash.h"

struct Object021469B4 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Object021469B4, mVtable0x4, 0x4);

static u32 constructAndMaybeRegister_021469B4(Object021469B4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021469B4, u32, self, flags);
    if (self == nullptr) {
        return 0u;
    }
    self->mVtable0x4 = 0x10019B78u;
    gabi::call<u32>(0x021469A4, self);
    u32 current = gabi::call<u32>(0x02145634, self, 0u);
    if ((flags & 1u) == 0u) {
        return current;
    }
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x021469B4, constructAndMaybeRegister_021469B4);
