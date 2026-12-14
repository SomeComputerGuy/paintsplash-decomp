#include "paintsplash.h"

struct FloatFields0212C6F8 {
    u8 _pad0xCFC[0xCFC];
    be<f32> mField0xCFC;
    be<f32> mField0xD00;
    be<f32> mField0xD04;
};

PAINTSPLASH_OFFSET(FloatFields0212C6F8, mField0xCFC, 0xCFC);
PAINTSPLASH_OFFSET(FloatFields0212C6F8, mField0xD00, 0xD00);
PAINTSPLASH_OFFSET(FloatFields0212C6F8, mField0xD04, 0xD04);

static void storeFloatFields_0212C6F8(FloatFields0212C6F8* self, f32 arg1, f32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x0212C6F8, void, self, arg1, arg2, arg3);
    self->mField0xCFC = arg1, self->mField0xD00 = arg2, self->mField0xD04 = arg3;
}

VERIFY(0x0212C6F8, storeFloatFields_0212C6F8);
