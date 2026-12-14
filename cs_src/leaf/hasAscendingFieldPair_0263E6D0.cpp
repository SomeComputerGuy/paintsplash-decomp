#include "paintsplash.h"

struct Object0263E6D0 {
    u8 _pad0x68[0x68];
    be<f32> mField0x68;
    be<f32> mField0x6C;
    u8 _pad0x80[0x10];
    be<f32> mField0x80;
    be<f32> mField0x84;
};

PAINTSPLASH_OFFSET(Object0263E6D0, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Object0263E6D0, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Object0263E6D0, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Object0263E6D0, mField0x84, 0x84);

static u32 hasAscendingFieldPair_0263E6D0(Object0263E6D0* self)
{
    PAINTSPLASH_FUNC(0x0263E6D0, u32, self);
    if (self->mField0x68 < self->mField0x6C) return 1;
    if (self->mField0x80 < self->mField0x84) return 1;
    return 0;
}

VERIFY(0x0263E6D0, hasAscendingFieldPair_0263E6D0);
