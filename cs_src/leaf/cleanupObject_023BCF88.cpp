#include "paintsplash.h"

struct Object023BCF88 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object023BCF88, mField0xC, 0xC);

static void cleanupObject_023BCF88(Object023BCF88* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BCF88, void, self, flags);
    if (self != nullptr) {
        if (gabi::ea(&self->mField0xC)) {
            gabi::call<void>(0x024140A0, self->mField0xC.get());
        }
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x023BCF88, cleanupObject_023BCF88);
