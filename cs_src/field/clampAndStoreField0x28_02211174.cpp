#include "paintsplash.h"

struct ClampOwner02211174 {
    u8 _pad0x28[0x28];
    be<s32> mField0x28;
};

PAINTSPLASH_OFFSET(ClampOwner02211174, mField0x28, 0x28);

static void clampAndStoreField0x28_02211174(ClampOwner02211174* self, s32 value)
{
    PAINTSPLASH_FUNC(0x02211174, void, self, value);
    const s32 minimumValue = 0;
    const s32 maximumValue = 200;
    s32 clampedValue = value;
    if (clampedValue < minimumValue) {
        clampedValue = minimumValue;
    } else if (clampedValue > maximumValue) {
        clampedValue = maximumValue;
    }
    self->mField0x28 = clampedValue;
}

VERIFY(0x02211174, clampAndStoreField0x28_02211174);
