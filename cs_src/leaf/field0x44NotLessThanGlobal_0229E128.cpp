#include "paintsplash.h"

struct FloatField0229E128 {
    u8 _pad0x44[0x44];
    be<f32> mField0x44;
};

PAINTSPLASH_OFFSET(FloatField0229E128, mField0x44, 0x44);

static u32 field0x44NotLessThanGlobal_0229E128(FloatField0229E128* self)
{
    PAINTSPLASH_FUNC(0x0229E128, u32, self);
    return self->mField0x44 < gabi::load<f32>(0x100B4BBCu) ? 0u : 1u;
}

VERIFY(0x0229E128, field0x44NotLessThanGlobal_0229E128);
