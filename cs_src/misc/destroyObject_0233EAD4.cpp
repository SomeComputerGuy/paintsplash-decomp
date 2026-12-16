#include "paintsplash.h"

struct Self0233EAD4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static void destroyObject_0233EAD4(Self0233EAD4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0233EAD4, void, self, flags);
    if (self == nullptr) {
        return;
    }
    u32 inner = self->mField0x4.get(); self->mField0x0 = 0x10038E44; gabi::call<void>(0x02414820, inner);
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0233EAD4, destroyObject_0233EAD4);
