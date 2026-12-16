#include "paintsplash.h"

struct Object0259C3C8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object0259C3C8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0259C3C8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0259C3C8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0259C3C8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0259C3C8, mField0x10, 0x10);

static Object0259C3C8* ensureObject_0259C3C8(Object0259C3C8* self)
{
    PAINTSPLASH_FUNC(0x0259C3C8, Object0259C3C8*, self);
    if (self == nullptr) {
        self = gabi::at<Object0259C3C8>(gabi::call<u32>(0x02413DACu, 0x14u));
        if (self == nullptr) return self;
    }
    (self->mField0x10 = 0u, self->mField0x0 = 0u, self->mField0xC = 0u, self->mField0x4 = 0u);
    return self;
}

VERIFY(0x0259C3C8, ensureObject_0259C3C8);
