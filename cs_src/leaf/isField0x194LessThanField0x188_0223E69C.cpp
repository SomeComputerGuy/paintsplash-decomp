#include "paintsplash.h"

struct Object0223E69C {
    u8 _pad0x188[0x188];
    be<f32> mField0x188;
    u8 _pad0x18C[0x8];
    be<f32> mField0x194;
};

PAINTSPLASH_OFFSET(Object0223E69C, mField0x188, 0x188);
PAINTSPLASH_OFFSET(Object0223E69C, mField0x194, 0x194);

static u32 isField0x194LessThanField0x188_0223E69C(Object0223E69C* self)
{
    PAINTSPLASH_FUNC(0x0223E69C, u32, self);
    return self->mField0x194 < self->mField0x188 ? 1u : 0u;
}

VERIFY(0x0223E69C, isField0x194LessThanField0x188_0223E69C);
