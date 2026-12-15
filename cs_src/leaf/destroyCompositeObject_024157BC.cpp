#include "paintsplash.h"

struct Composite024157BC {
    u8 _opaque;
};

static void destroyCompositeObject_024157BC(Composite024157BC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x024157BC, void, self, flags);
    if (!self) {
        return;
    }
    gabi::call<void>(0x024146FC, gabi::at<u8>(gabi::ea(self) + 0x48), 2u);
    gabi::call<void>(0x024146FC, gabi::at<u8>(gabi::ea(self) + 0x24), 2u);
    gabi::call<void>(0x024145CC, self, 2u);
    if ((flags & 1u) != 0) {
        gabi::call<u32>(0x0241406C, self);
    }
}

VERIFY(0x024157BC, destroyCompositeObject_024157BC);
