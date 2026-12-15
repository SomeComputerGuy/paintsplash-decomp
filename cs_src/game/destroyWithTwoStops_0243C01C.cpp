#include "paintsplash.h"

struct Destroyable0243C01C {
    u8 _pad0x08[8];
    u8 mInnerA[1];
};

static void destroyWithTwoStops_0243C01C(Destroyable0243C01C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0243C01C, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x0243B4F0, reinterpret_cast<u8*>(self) + 0xF70, 2u); gabi::call<void>(0x0243B4F0, self->mInnerA, 2u); if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0243C01C, destroyWithTwoStops_0243C01C);
