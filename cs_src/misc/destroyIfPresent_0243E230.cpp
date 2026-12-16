#include "paintsplash.h"

struct Self0243E230 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Self0243E230, mField0x28, 0x28);

static void destroyIfPresent_0243E230(Self0243E230* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0243E230, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x024140A0, (u32)self->mField0x28);
        if ((flags & 1u) != 0u) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0243E230, destroyIfPresent_0243E230);
