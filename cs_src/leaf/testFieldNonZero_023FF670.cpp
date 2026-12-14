#include "paintsplash.h"

struct Object023FF670 {
    u8 _pad0x417F2C[0x417F2C];
    be<u32> mField0x417F2C;
};

PAINTSPLASH_OFFSET(Object023FF670, mField0x417F2C, 0x417F2C);

static u32 testFieldNonZero_023FF670(Object023FF670* self)
{
    PAINTSPLASH_FUNC(0x023FF670, u32, self);
    return self->mField0x417F2C != 0u ? 1u : 0u;
}

VERIFY(0x023FF670, testFieldNonZero_023FF670);
