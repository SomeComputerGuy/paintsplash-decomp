#include "paintsplash.h"
#include "g_globals.h"

struct Inner020F49EC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Self020F49EC {
    gptr<Inner020F49EC> mInner0x0;
    u8 _pad0x4[0x28];
    be<u32> mCount0x2C;
};

PAINTSPLASH_OFFSET(Inner020F49EC, mField0x0, 0);
PAINTSPLASH_OFFSET(Inner020F49EC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Inner020F49EC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self020F49EC, mInner0x0, 0);
PAINTSPLASH_OFFSET(Self020F49EC, mCount0x2C, 0x2C);

static void destroyInner_020F49EC(Self020F49EC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020F49EC, void, self, flags);
    if (gabi::ea(self) == 0u) {
        return;
    }
    Inner020F49EC* inner = self->mInner0x0.get();
    if (gabi::ea(inner) != 0u) {
        gabi::call<void>(0x020F4950u, self, (u32)inner->mField0x4);
        gabi::call<void>(0x020F4950u, self, (u32)inner->mField0x8);
        gabi::call<void>(0x020FBA7Cu, gabi::at<u8>(gabi::ea(inner) + 0x14u), 2u);
        gabi::call_ptr<void>(g_100B3338.get(), inner);
        self->mCount0x2C -= 1u;
    }
    self->mInner0x0 = nullptr;
    gabi::call<void>(0x020FBA7Cu, gabi::at<u8>(gabi::ea(self) + 0x18u), 2u);
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x020F49EC, destroyInner_020F49EC);
