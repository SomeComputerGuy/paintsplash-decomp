#include "paintsplash.h"

struct Object0225910C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x4C];
    be<f32> mField0x58;
};

PAINTSPLASH_OFFSET(Object0225910C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0225910C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0225910C, mField0x58, 0x58);

static void initFields_0225910C(Object0225910C* self)
{
    PAINTSPLASH_FUNC(0x0225910C, void, self);
    self->mField0x8 = 0u, self->mField0x58 = gabi::load<f32>(0x1002A3D4u), self->mField0x4 = 0u;
}

VERIFY(0x0225910C, initFields_0225910C);
