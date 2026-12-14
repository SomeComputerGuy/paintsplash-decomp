#include "paintsplash.h"

struct FloatFields02295510 {
    u8 _pad0x44[0x44];
    be<f32> mField0x44;
    be<f32> mField0x48;
};

PAINTSPLASH_OFFSET(FloatFields02295510, mField0x44, 0x44);
PAINTSPLASH_OFFSET(FloatFields02295510, mField0x48, 0x48);

static u32 floatField0x48DiffersFrom0x44_02295510(FloatFields02295510* self)
{
    PAINTSPLASH_FUNC(0x02295510, u32, self);
    return self->mField0x48 != self->mField0x44 ? 1u : 0u;
}

VERIFY(0x02295510, floatField0x48DiffersFrom0x44_02295510);
