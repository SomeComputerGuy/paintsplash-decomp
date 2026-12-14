#include "paintsplash.h"

struct FloatTriple0214E638 {
    u8 _pad0x304[0x304];
    be<f32> mField0x304;
    be<f32> mField0x308;
    be<f32> mField0x30C;
};

PAINTSPLASH_OFFSET(FloatTriple0214E638, mField0x304, 0x304);
PAINTSPLASH_OFFSET(FloatTriple0214E638, mField0x308, 0x308);
PAINTSPLASH_OFFSET(FloatTriple0214E638, mField0x30C, 0x30C);

static void storeFloatTriple_0214E638(FloatTriple0214E638* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x0214E638, void, self, x, y, z);
    self->mField0x304 = x; self->mField0x308 = y; self->mField0x30C = z;
}

VERIFY(0x0214E638, storeFloatTriple_0214E638);
