#include "paintsplash.h"

struct Object020B77CC {
    u8 _opaque;
};

static void release020B77CC(Object020B77CC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020B77CC, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x020B7760, self);
    gabi::call<void>(0x020FBA7C, gabi::at<u8>(gabi::ea(self) + 0x14u), 2u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x020B77CC, release020B77CC);
