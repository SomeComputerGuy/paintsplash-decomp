#include "paintsplash.h"

struct FloatTarget0239E6F8 {
    u8 _pad0x30[0x30];
    be<f32> mLow;
    u8 _pad0x3C[8];
    be<f32> mHigh;
};

struct FloatOuter0239E6F8 {
    u8 _pad0xE0[0xE0];
    gptr<FloatTarget0239E6F8> mTarget;
    u8 _pad0x132[0x4E];
    be<u8> mFlag0x132;
};

PAINTSPLASH_OFFSET(FloatTarget0239E6F8, mLow, 0x30);
PAINTSPLASH_OFFSET(FloatTarget0239E6F8, mHigh, 0x3C);
PAINTSPLASH_OFFSET(FloatOuter0239E6F8, mTarget, 0xE0);
PAINTSPLASH_OFFSET(FloatOuter0239E6F8, mFlag0x132, 0x132);

static u32 floatGreater_0239E6F8(FloatOuter0239E6F8* self)
{
    PAINTSPLASH_FUNC(0x0239E6F8, u32, self);
    if (self->mFlag0x132 == 0)
        return 0;
    FloatTarget0239E6F8* target = self->mTarget.get();
    return target->mHigh > target->mLow ? 1u : 0u;
}

VERIFY(0x0239E6F8, floatGreater_0239E6F8);
