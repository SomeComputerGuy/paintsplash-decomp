#include "paintsplash.h"

struct Object023E187C {
    u8 _pad0x48B8CC[0x48B8CC];
    be<u32> mField0x48B8CC;
};

PAINTSPLASH_OFFSET(Object023E187C, mField0x48B8CC, 0x48B8CC);

static u32 testFieldNonZero_023E187C(Object023E187C* self)
{
    PAINTSPLASH_FUNC(0x023E187C, u32, self);
    return self->mField0x48B8CC != 0u ? 1u : 0u;
}

VERIFY(0x023E187C, testFieldNonZero_023E187C);
