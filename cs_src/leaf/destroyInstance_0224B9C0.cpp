#include "paintsplash.h"

struct Instance0224B9C0 {
    be<u32> mVtable0x0;
};

PAINTSPLASH_OFFSET(Instance0224B9C0, mVtable0x0, 0x0);

static void destroyInstance0224B9C0(Instance0224B9C0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0224B9C0, void, self, flags);
    if (self == nullptr)
        return;
    gabi::call<void>(0x0274616C, gabi::ea(self) + 0x50u, 8u, 0x4Cu, 0x0224BE98u, 0u, 0u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0224B9C0, destroyInstance0224B9C0);
