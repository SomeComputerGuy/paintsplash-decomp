#include "paintsplash.h"

struct Pair022C59BC {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Self022C59BC {
    u8 _pad0xB8C[0xB8C];
    be<u32> mPreviousFirst0xB8C;
    be<u32> mPreviousSecond0xB90;
    be<u32> mFirstValue0xB94;
    be<u32> mSecondValue0xB98;
    u8 _pad0xB9C[0x4];
    be<u32> mThirdValue0xBA0;
    be<u32> mFourthValue0xBA4;
};

PAINTSPLASH_OFFSET(Self022C59BC, mPreviousFirst0xB8C, 0xB8C);
PAINTSPLASH_OFFSET(Self022C59BC, mPreviousSecond0xB90, 0xB90);
PAINTSPLASH_OFFSET(Self022C59BC, mFirstValue0xB94, 0xB94);
PAINTSPLASH_OFFSET(Self022C59BC, mSecondValue0xB98, 0xB98);
PAINTSPLASH_OFFSET(Self022C59BC, mThirdValue0xBA0, 0xBA0);
PAINTSPLASH_OFFSET(Self022C59BC, mFourthValue0xBA4, 0xBA4);

static void shiftPairFields_022C59BC(Self022C59BC* self, Pair022C59BC* firstSource, Pair022C59BC* secondSource)
{
    PAINTSPLASH_FUNC(0x022C59BC, void, self, firstSource, secondSource);
    self->mPreviousFirst0xB8C = self->mFirstValue0xB94, self->mPreviousSecond0xB90 = self->mSecondValue0xB98, self->mFirstValue0xB94 = firstSource->mFirst, self->mSecondValue0xB98 = firstSource->mSecond, self->mThirdValue0xBA0 = secondSource->mFirst, self->mFourthValue0xBA4 = secondSource->mSecond;
}

VERIFY(0x022C59BC, shiftPairFields_022C59BC);
