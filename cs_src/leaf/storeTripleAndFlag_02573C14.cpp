#include "paintsplash.h"

struct TripleU32_02573C14 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(TripleU32_02573C14, mField0x0, 0x0);
PAINTSPLASH_OFFSET(TripleU32_02573C14, mField0x4, 0x4);
PAINTSPLASH_OFFSET(TripleU32_02573C14, mField0x8, 0x8);

struct FlaggedObject02573C14 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02573C14, mField0x14, 0x14);

static FlaggedObject02573C14* storeTripleAndFlag_02573C14(TripleU32_02573C14* source)
{
    PAINTSPLASH_FUNC(0x02573C14, FlaggedObject02573C14*, source);
    TripleU32_02573C14* destination = gabi::at<TripleU32_02573C14>(gabi::load<u32>(0x100B5F20u) + 0x8948u);
    FlaggedObject02573C14* flagged;
    (destination->mField0x0 = source->mField0x0, destination->mField0x4 = source->mField0x4, destination->mField0x8 = source->mField0x8, flagged = gabi::call<FlaggedObject02573C14*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)), flagged->mField0x14 = 1u);
    return flagged;
}

VERIFY(0x02573C14, storeTripleAndFlag_02573C14);
