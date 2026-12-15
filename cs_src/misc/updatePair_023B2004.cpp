#include "paintsplash.h"

struct PairState023B2004 {
    u8 _pad0x04[4];
    be<f32> mFirst;
    u8 _pad0x0C[4];
    be<f32> mSecond;
    be<f32> mResult;
    u8 _pad0x18[4];
    be<u8> mDone;
};

PAINTSPLASH_OFFSET(PairState023B2004, mFirst, 0x04);
PAINTSPLASH_OFFSET(PairState023B2004, mSecond, 0x0C);
PAINTSPLASH_OFFSET(PairState023B2004, mResult, 0x10);
PAINTSPLASH_OFFSET(PairState023B2004, mDone, 0x18);

static void updatePair_023B2004(PairState023B2004* self)
{
    PAINTSPLASH_FUNC(0x023B2004, void, self);
    if (self->mDone != 0)
        return;
    f32 value = gabi::fsubs_ppc(self->mResult, self->mSecond);
    value = gabi::fsubs_ppc(self->mFirst, value);
    self->mDone = 1; self->mResult = value;
}

VERIFY(0x023B2004, updatePair_023B2004);
