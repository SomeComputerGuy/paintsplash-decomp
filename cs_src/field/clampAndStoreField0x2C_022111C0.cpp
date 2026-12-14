#include "paintsplash.h"

struct ClampOwner022111C0 {
    u8 _pad0x2C[0x2C];
    be<s32> mField0x2C;
};

PAINTSPLASH_OFFSET(ClampOwner022111C0, mField0x2C, 0x2C);

static void clampAndStoreField0x2C_022111C0(ClampOwner022111C0* self, s32 value)
{
    PAINTSPLASH_FUNC(0x022111C0, void, self, value);
    const s32 minimumValue = 0;
    const s32 maximumValue = 200;
    s32 clampedValue = value;
    if (clampedValue < minimumValue) {
        clampedValue = minimumValue;
    } else if (clampedValue > maximumValue) {
        clampedValue = maximumValue;
    }
    self->mField0x2C = clampedValue;
}

VERIFY(0x022111C0, clampAndStoreField0x2C_022111C0);
