#include "paintsplash.h"

struct Sub0214E75C {
    be<u32> mField0x00;
};

struct Obj0214E75C {
    u8 _pad0x04[0x04];
    be<u32> mVtable0x04;
    Sub0214E75C mSub0x08;
    be<u32> mVtable0x0C;
};

PAINTSPLASH_OFFSET(Obj0214E75C, mVtable0x04, 0x04);
PAINTSPLASH_OFFSET(Obj0214E75C, mSub0x08, 0x08);
PAINTSPLASH_OFFSET(Obj0214E75C, mVtable0x0C, 0x0C);

static void createAndInitialize0214E75C(Obj0214E75C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0214E75C, void, self, flags);
    if (!self)
        return;
    self->mVtable0x04 = 0x1001A9A0u, self->mVtable0x0C = 0x1001A9E0u;
    gabi::call<void>(0x0214E6A0, self);
    gabi::call<void>(0x021302B0, &self->mSub0x08, 0u);
    gabi::call<void>(0x02130E3C, self, 0u);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0214E75C, createAndInitialize0214E75C);
