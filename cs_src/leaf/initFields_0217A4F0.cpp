#include "paintsplash.h"

struct Holder0217A4F0 {
    u8 _pad0x22C[0x22C];
    be<u32> mField0x22C;
    be<f32> mX0x230;
    be<f32> mY0x234;
    be<f32> mZ0x238;
};

PAINTSPLASH_OFFSET(Holder0217A4F0, mField0x22C, 0x22C);
PAINTSPLASH_OFFSET(Holder0217A4F0, mZ0x238, 0x238);

static void initFields_0217A4F0(Holder0217A4F0* self)
{
    PAINTSPLASH_FUNC(0x0217A4F0, void, self);
    f32 value = gabi::load<f32>(0x1001D1C0u);
    self->mField0x22C = 0u, self->mX0x230 = value, self->mY0x234 = value, self->mZ0x238 = value;
}

VERIFY(0x0217A4F0, initFields_0217A4F0);
