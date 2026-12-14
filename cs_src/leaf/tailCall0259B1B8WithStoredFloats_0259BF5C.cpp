#include "paintsplash.h"

struct Object0259BF5C {
    u8 _pad0x4C[0x4C];
    be<f32> mField0x4C;
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
    be<f32> mField0x5C;
    be<f32> mField0x60;
};

PAINTSPLASH_OFFSET(Object0259BF5C, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object0259BF5C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object0259BF5C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Object0259BF5C, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object0259BF5C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object0259BF5C, mField0x60, 0x60);

static void tailCall0259B1B8WithStoredFloats_0259BF5C(Object0259BF5C* self)
{
    PAINTSPLASH_FUNC(0x0259BF5C, void, self);
    gabi::tail_ptr<void>(0x0259B1B8u, self, (f32)self->mField0x4C, (f32)self->mField0x50, (f32)self->mField0x54, (f32)self->mField0x58, (f32)self->mField0x5C, (f32)self->mField0x60);
}

VERIFY(0x0259BF5C, tailCall0259B1B8WithStoredFloats_0259BF5C);
