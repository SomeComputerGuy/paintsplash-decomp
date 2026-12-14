#include "paintsplash.h"

struct ClampOwner02212500 {
    u8 _pad0x41C[0x41C];
    be<s32> mField0x41C;
};

PAINTSPLASH_OFFSET(ClampOwner02212500, mField0x41C, 0x41C);

static void clampAndStoreField0x41C_02212500(ClampOwner02212500* self, s32 value)
{
    PAINTSPLASH_FUNC(0x02212500, void, self, value);
    const s32 minimumValue = 1;
    const s32 maximumValue = 5;
    s32 clampedValue = value;
    if (clampedValue < minimumValue) {
        clampedValue = minimumValue;
    } else if (clampedValue > maximumValue) {
        clampedValue = maximumValue;
    }
    self->mField0x41C = clampedValue;
}

VERIFY(0x02212500, clampAndStoreField0x41C_02212500);
