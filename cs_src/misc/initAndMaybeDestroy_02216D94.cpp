#include "paintsplash.h"

struct InitObject02216D94 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0x10 - 8];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(InitObject02216D94, mField0x10, 0x10);

static void initAndMaybeDestroy_02216D94(InitObject02216D94* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02216D94, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mField0x10 = 0x10024C04u;
    gabi::call<void>(0x0274616C, (u32)self->mField0x0, 0xFFFFFFFFu, 0x14u, 0x2216D80u, 1u);
    gabi::call<void>(0x024140A0, (u32)self->mField0x4);
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02216D94, initAndMaybeDestroy_02216D94);
