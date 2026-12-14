#include "paintsplash.h"

struct Object0237CAE4 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object0237CAE4, mField0x2C, 0x2C);

static u32 getFieldPlus3C_0237CAE4(Object0237CAE4* self)
{
    PAINTSPLASH_FUNC(0x0237CAE4, u32, self);
    return self->mField0x2C + 0x3Cu;
}

VERIFY(0x0237CAE4, getFieldPlus3C_0237CAE4);
