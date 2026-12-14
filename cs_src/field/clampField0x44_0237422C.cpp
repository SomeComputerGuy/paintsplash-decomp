#include "paintsplash.h"

struct ClampField0x440237422C {
    u8 _pad0x44[0x44];
    be<f32> mField0x44;
};

PAINTSPLASH_OFFSET(ClampField0x440237422C, mField0x44, 0x44);

static void clampField0x44_0237422C(ClampField0x440237422C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0237422C, void, self, value);
    f32 result = gabi::load<f32>(0x1003B190u);
    if (value < result) {
        result = value >= 0.0f ? value : gabi::load<f32>(0x1003B108u);
    }
    self->mField0x44 = result;
}

VERIFY(0x0237422C, clampField0x44_0237422C);
