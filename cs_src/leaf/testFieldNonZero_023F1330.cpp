#include "paintsplash.h"

struct Object023F1330 {
    u8 _pad0x612C8[0x612C8];
    be<u32> mField0x612C8;
};

PAINTSPLASH_OFFSET(Object023F1330, mField0x612C8, 0x612C8);

static u32 testFieldNonZero_023F1330(Object023F1330* self)
{
    PAINTSPLASH_FUNC(0x023F1330, u32, self);
    return self->mField0x612C8 != 0u ? 1u : 0u;
}

VERIFY(0x023F1330, testFieldNonZero_023F1330);
