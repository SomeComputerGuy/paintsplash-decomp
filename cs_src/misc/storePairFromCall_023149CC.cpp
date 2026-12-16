#include "paintsplash.h"

struct Object023149CC {
    u8 _pad0xFE8[0xFE8];
    be<u32> mField0xFE8;
    be<u32> mField0xFEC;
};

PAINTSPLASH_OFFSET(Object023149CC, mField0xFE8, 0xFE8);
PAINTSPLASH_OFFSET(Object023149CC, mField0xFEC, 0xFEC);

static void storePairFromCall_023149CC(Object023149CC* self)
{
    PAINTSPLASH_FUNC(0x023149CC, void, self);
    Pair32 pair = gabi::call<Pair32>(0x0211AAE0, gabi::load<u32>(0x100B5F3Cu), 0x10036E98u, 0u, 1u);
    self->mField0xFE8 = pair.r3; self->mField0xFEC = pair.r4;
}

VERIFY(0x023149CC, storePairFromCall_023149CC);
