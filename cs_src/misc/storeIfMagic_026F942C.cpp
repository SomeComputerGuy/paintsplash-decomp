#include "paintsplash.h"

struct Object026F942C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object026F942C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026F942C, mField0x4, 0x4);

static void storeIfMagic_026F942C(Object026F942C* self, u32 other)
{
    PAINTSPLASH_FUNC(0x026F942C, void, self, other);
    if (gabi::call<u32>(0x026F93EC, self, other) == 0)
        return;
    self->mField0x0 = other;
    u32 offset = gabi::call<u32>(0x026F9224, other);
    if ((u32)*gabi::at<be<u32>>(other + offset) == 0x494E464F)
        self->mField0x4 = other + offset + 8;
}

VERIFY(0x026F942C, storeIfMagic_026F942C);
