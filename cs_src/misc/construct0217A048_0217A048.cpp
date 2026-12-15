#include "paintsplash.h"

struct Self0217A048 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
    u8 _pad0x1D8[0x1D8];
    be<u32> mField0x1E0;
};

PAINTSPLASH_OFFSET(Self0217A048, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Self0217A048, mField0x1E0, 0x1E0);

static void construct0217A048(Self0217A048* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0217A048, void, self, flags);
    if (self == nullptr) return;
    self->mVtable0x4 = 0x1001D2ACu;
    self->mField0x1E0 = self->mVtable0x4 + 0x60u;
    gabi::call<void>(0x02179FF8, self);
    gabi::call<void>(0x02179E34, self, 0u);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0217A048, construct0217A048);
