#include "paintsplash.h"

struct Object0214E45C {
    u8 _pad0x2EC[0x2EC];
    be<u32> mField0x2EC;
};

PAINTSPLASH_OFFSET(Object0214E45C, mField0x2EC, 0x2EC);

static void callTargetIfField0x2ECNonZero_0214E45C(Object0214E45C* self, u32 argR4, f32 argF1)
{
    PAINTSPLASH_FUNC(0x0214E45C, void, self, argR4, argF1);
    u32 field = self->mField0x2EC;
    if (field == 0u) return;
    gabi::call<void>(0x022642EC, field, argR4, argF1);
}

VERIFY(0x0214E45C, callTargetIfField0x2ECNonZero_0214E45C);
