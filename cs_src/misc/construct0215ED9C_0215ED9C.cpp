#include "paintsplash.h"

struct Self0215ED9C {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
    u8 _pad0x1D8[0x1D8];
    be<u32> mField0x1E0;
};

PAINTSPLASH_OFFSET(Self0215ED9C, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Self0215ED9C, mField0x1E0, 0x1E0);

static void construct0215ED9C(Self0215ED9C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0215ED9C, void, self, flags);
    if (self == nullptr) return;
    self->mVtable0x4 = 0x1001B9BCu;
    self->mField0x1E0 = self->mVtable0x4 + 0x68u;
    gabi::call<void>(0x0215ED40, self);
    gabi::call<void>(0x02152548, self, 0u);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0215ED9C, construct0215ED9C);
