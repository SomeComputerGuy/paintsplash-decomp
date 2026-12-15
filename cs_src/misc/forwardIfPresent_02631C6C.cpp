#include "paintsplash.h"


struct Self02631C6C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Self02631C6C, mField0x0, 0x0);

static u32 forwardIfPresent_02631C6C(Self02631C6C* self, u32 arg, u32 extra)
{
    PAINTSPLASH_FUNC(0x02631C6C, u32, self, arg, extra);
    u32 mid = gabi::call<u32>(0x02630598, self, arg);
    if (mid == 0) {
        return 0;
    }
    u32 first = self->mField0x0;
    if (first == 0) {
        return 0;
    }
    return gabi::call<u32>(0x0262D918, first, mid, extra);
}

VERIFY(0x02631C6C, forwardIfPresent_02631C6C);
