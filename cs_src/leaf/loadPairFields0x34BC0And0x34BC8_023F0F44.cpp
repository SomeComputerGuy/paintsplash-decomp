#include "paintsplash.h"

struct PairFields023F0F44 {
    u8 _pad0x34BC0[0x34BC0];
    be<u32> mField0x34BC0;
    u8 _pad0x4[0x4];
    be<u32> mField0x34BC8;
};

PAINTSPLASH_OFFSET(PairFields023F0F44, mField0x34BC0, 0x34BC0);
PAINTSPLASH_OFFSET(PairFields023F0F44, mField0x34BC8, 0x34BC8);

static Pair32 loadPairFields0x34BC0And0x34BC8_023F0F44(PairFields023F0F44* self)
{
    PAINTSPLASH_FUNC(0x023F0F44, Pair32, self);
    return Pair32{self->mField0x34BC0.get(), self->mField0x34BC8.get()};
}

VERIFY(0x023F0F44, loadPairFields0x34BC0And0x34BC8_023F0F44);
