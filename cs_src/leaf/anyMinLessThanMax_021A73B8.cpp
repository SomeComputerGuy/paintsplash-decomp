#include "paintsplash.h"

struct FloatPair021A73B8 {
    be<f32> mFirst;
    be<f32> mSecond;
    u8 _pad0x10[0x10];
};

struct Bounds021A73B8 {
    u8 _pad0x14[0x14];
    FloatPair021A73B8 mPairs[6];
};

PAINTSPLASH_OFFSET(Bounds021A73B8, mPairs, 0x14);
PAINTSPLASH_OFFSET(FloatPair021A73B8, mSecond, 0x4);
PAINTSPLASH_SIZE(FloatPair021A73B8, 0x18);

static u32 anyMinLessThanMax_021A73B8(Bounds021A73B8* self)
{
    PAINTSPLASH_FUNC(0x021A73B8, u32, self);
    for (u32 i = 0; i < 6; i++) {
        if (self->mPairs[i].mFirst < self->mPairs[i].mSecond) return 1u;
    }
    return 0u;
}

VERIFY(0x021A73B8, anyMinLessThanMax_021A73B8);
