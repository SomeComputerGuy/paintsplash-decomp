#include "paintsplash.h"

struct Other023EDC78 {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct Object023EDC78 {
    u8 _pad0x4[0x4];
    gptr<Other023EDC78> mOther0x4;
    u8 _pad0x14[0x14];
    be<f32> mField0x1C;
};

PAINTSPLASH_OFFSET(Other023EDC78, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object023EDC78, mOther0x4, 0x4);
PAINTSPLASH_OFFSET(Object023EDC78, mField0x1C, 0x1C);

static f32 multiplyFields_023EDC78(Object023EDC78* self)
{
    PAINTSPLASH_FUNC(0x023EDC78, f32, self);
    return gabi::fmuls_fpr(self->mOther0x4->mField0x5C, self->mField0x1C);
}

VERIFY(0x023EDC78, multiplyFields_023EDC78);
