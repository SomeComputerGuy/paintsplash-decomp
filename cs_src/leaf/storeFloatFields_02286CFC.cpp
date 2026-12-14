#include "paintsplash.h"

struct FloatFields02286CFC {
    u8 _pad0x44[0x44];
    be<f32> mField0x44;
    be<f32> mField0x48;
    be<f32> mField0x4C;
};

PAINTSPLASH_OFFSET(FloatFields02286CFC, mField0x44, 0x44);
PAINTSPLASH_OFFSET(FloatFields02286CFC, mField0x48, 0x48);
PAINTSPLASH_OFFSET(FloatFields02286CFC, mField0x4C, 0x4C);

static void storeFloatFields_02286CFC(FloatFields02286CFC* self, f32 value0x44, f32 value0x48, f32 value0x4C)
{
    PAINTSPLASH_FUNC(0x02286CFC, void, self, value0x44, value0x48, value0x4C);
    self->mField0x48 = value0x48, self->mField0x4C = value0x4C, self->mField0x44 = value0x44;
}

VERIFY(0x02286CFC, storeFloatFields_02286CFC);
