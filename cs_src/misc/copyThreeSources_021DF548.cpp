#include "paintsplash.h"

struct Source16_021DF548 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

struct Source12_021DF548 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
};

struct Dest021DF548 {
    Source16_021DF548 mFirst0x0;
    Source12_021DF548 mSecond0x10;
    Source12_021DF548 mThird0x1C;
};

PAINTSPLASH_OFFSET(Dest021DF548, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Dest021DF548, mSecond0x10, 0x10);
PAINTSPLASH_OFFSET(Dest021DF548, mThird0x1C, 0x1C);
PAINTSPLASH_SIZE(Dest021DF548, 0x28);

static void copyThreeSources_021DF548(u32 unusedR3, Dest021DF548* dest, Source16_021DF548* sourceA, Source12_021DF548* sourceB, Source12_021DF548* sourceC)
{
    PAINTSPLASH_FUNC(0x021DF548, void, unusedR3, dest, sourceA, sourceB, sourceC);
    dest->mFirst0x0.mWord0x0 = sourceA->mWord0x0, dest->mFirst0x0.mWord0x4 = sourceA->mWord0x4, dest->mFirst0x0.mWord0x8 = sourceA->mWord0x8, dest->mFirst0x0.mWord0xC = sourceA->mWord0xC, dest->mThird0x1C.mWord0x0 = sourceB->mWord0x0, dest->mThird0x1C.mWord0x4 = sourceB->mWord0x4, dest->mThird0x1C.mWord0x8 = sourceB->mWord0x8, dest->mSecond0x10.mWord0x0 = sourceC->mWord0x0, dest->mSecond0x10.mWord0x4 = sourceC->mWord0x4, dest->mSecond0x10.mWord0x8 = sourceC->mWord0x8;
}

VERIFY(0x021DF548, copyThreeSources_021DF548);
