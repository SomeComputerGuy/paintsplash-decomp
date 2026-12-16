#include "paintsplash.h"

struct Object02390A68 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object02390A68, mField0xC, 0xC);

static void cleanupObject_02390A68(Object02390A68* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02390A68, void, self, flags);
    if (self != nullptr) {
        if (gabi::ea(&self->mField0xC)) {
            gabi::call<void>(0x024140A0, self->mField0xC.get());
        }
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x02390A68, cleanupObject_02390A68);
