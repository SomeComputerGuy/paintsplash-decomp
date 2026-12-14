#include "paintsplash.h"

struct Object021C1FAC {
    u8 _pad0x1F8[0x1F8];
    be<u32> mFlags;
    u8 _padToValues[0x2EA0];
    be<f32> mValues[4];
    u8 _padToField0x30B0[4];
    be<u8> mField0x30B0;
};

PAINTSPLASH_OFFSET(Object021C1FAC, mFlags, 0x1F8);
PAINTSPLASH_OFFSET(Object021C1FAC, mValues, 0x309C);
PAINTSPLASH_OFFSET(Object021C1FAC, mField0x30B0, 0x30B0);

static void storeValuesIfFlagClear_021C1FAC(Object021C1FAC* self, f32 value1, f32 value2, f32 value3, f32 value4)
{
    PAINTSPLASH_FUNC(0x021C1FAC, void, self, value1, value2, value3, value4);
    if ((self->mFlags & 0x200u) != 0) return;
    self->mValues[0] = value1; self->mValues[1] = value2; self->mValues[2] = value3; self->mValues[3] = value4; self->mField0x30B0 = 1;
}

VERIFY(0x021C1FAC, storeValuesIfFlagClear_021C1FAC);
