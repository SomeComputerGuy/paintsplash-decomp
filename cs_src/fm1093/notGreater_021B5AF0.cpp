#include "paintsplash.h"

struct Holder021B5AF0 {
    u8 _pad0x1EC[0x1EC];
    be<f32> mValue0x1EC;
};

PAINTSPLASH_OFFSET(Holder021B5AF0, mValue0x1EC, 0x1EC);

static u32 notGreater021B5AF0(Holder021B5AF0* self)
{
    PAINTSPLASH_FUNC(0x021B5AF0, u32, self);
    f32 value = self->mValue0x1EC, limit = gabi::load<f32>(0x10020C04u);
    return value > limit ? 0u : 1u;
}

VERIFY(0x021B5AF0, notGreater021B5AF0);
