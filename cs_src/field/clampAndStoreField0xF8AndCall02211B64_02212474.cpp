#include "paintsplash.h"

struct ClampOwner02212474 {
    u8 _pad0xF8[0xF8];
    be<s32> mField0xF8;
};

PAINTSPLASH_OFFSET(ClampOwner02212474, mField0xF8, 0xF8);

static void clampAndStoreField0xF8AndCall02211B64_02212474(ClampOwner02212474* self, s32 value)
{
    PAINTSPLASH_FUNC(0x02212474, void, self, value);
    const s32 minimumValue = 50;
    const s32 maximumValue = 990;
    s32 clampedValue = value;
    if (clampedValue < minimumValue) {
        clampedValue = minimumValue;
    } else if (clampedValue > maximumValue) {
        clampedValue = maximumValue;
    }
    self->mField0xF8 = clampedValue;
    gabi::call<void>(0x02211B64, self);
}

VERIFY(0x02212474, clampAndStoreField0xF8AndCall02211B64_02212474);
