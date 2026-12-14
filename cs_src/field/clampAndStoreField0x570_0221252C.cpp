#include "paintsplash.h"

struct ClampOwner0221252C {
    u8 _pad0x570[0x570];
    be<s32> mField0x570;
};

PAINTSPLASH_OFFSET(ClampOwner0221252C, mField0x570, 0x570);

static void clampAndStoreField0x570_0221252C(ClampOwner0221252C* self, s32 value)
{
    PAINTSPLASH_FUNC(0x0221252C, void, self, value);
    const s32 minimumValue = 0;
    const s32 maximumValue = 8;
    s32 clampedValue = value;
    if (clampedValue < minimumValue) {
        clampedValue = minimumValue;
    } else if (clampedValue > maximumValue) {
        clampedValue = maximumValue;
    }
    self->mField0x570 = clampedValue;
}

VERIFY(0x0221252C, clampAndStoreField0x570_0221252C);
