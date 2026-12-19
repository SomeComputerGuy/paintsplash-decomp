#include "paintsplash.h"
#include "g_globals.h"

struct ConstantPairsObject0263E684 {
    u8 _pad0x98[0x98];
    be<f32> mPairFields0x98[6];
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(ConstantPairsObject0263E684, mPairFields0x98, 0x98);
PAINTSPLASH_OFFSET(ConstantPairsObject0263E684, mField0xB0, 0xB0);

static void fillConstantPairs_0263E684(ConstantPairsObject0263E684* self)
{
    PAINTSPLASH_FUNC(0x0263E684, void, self);
    f32 constantValue = g_10093158.get();
    self->mField0xB0 = 0, self->mPairFields0x98[0] = constantValue, self->mPairFields0x98[1] = constantValue, self->mPairFields0x98[2] = constantValue, self->mPairFields0x98[3] = constantValue, self->mPairFields0x98[4] = constantValue, self->mPairFields0x98[5] = constantValue;
}

VERIFY(0x0263E684, fillConstantPairs_0263E684);
