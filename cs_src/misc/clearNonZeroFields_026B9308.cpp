#include "paintsplash.h"

struct Self026B9308 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self026B9308, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self026B9308, mField0x4, 0x4);

static void clearNonZeroFields_026B9308(Self026B9308* self)
{
    PAINTSPLASH_FUNC(0x026B9308, void, self);
    if ((u32)self->mField0x0 != 0u) {
        gabi::call<void>(0x026B8BA4, (u32)self->mField0x0, 0u);
        self->mField0x0 = 0u;
    }
    if ((u32)self->mField0x4 != 0u) {
        gabi::call<void>(0x026B8BA4, (u32)self->mField0x4, 0u);
        self->mField0x4 = 0u;
    }
}

VERIFY(0x026B9308, clearNonZeroFields_026B9308);
