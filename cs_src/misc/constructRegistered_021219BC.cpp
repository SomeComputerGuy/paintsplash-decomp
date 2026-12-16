#include "paintsplash.h"

struct Obj021219BC {
    u8 _pad0x4[0x4];
    be<u32> mVTable0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj021219BC, mVTable0x4, 0x4);
PAINTSPLASH_OFFSET(Obj021219BC, mField0xC, 0xC);

static void constructRegistered_021219BC(Obj021219BC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021219BC, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVTable0x4 = 0x100167ECu, self->mField0xC = 0x1001682Cu;
    gabi::call<void>(0x02121924u, self);
    gabi::call<void>(0x021302B0u, gabi::ea(self) + 8u, 0u);
    gabi::call<void>(0x02130E3Cu, self, 0u);
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x021219BC, constructRegistered_021219BC);
