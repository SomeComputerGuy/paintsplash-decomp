#include "paintsplash.h"

struct PairFields02563460 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(PairFields02563460, mField0x00, 0x00);
PAINTSPLASH_OFFSET(PairFields02563460, mField0x04, 0x04);
PAINTSPLASH_SIZE(PairFields02563460, 0x08);

static void copyPairFields_02563460(PairFields02563460* dest, PairFields02563460* source)
{
    PAINTSPLASH_FUNC(0x02563460, void, dest, source);
    dest->mField0x00 = source->mField0x00;
    dest->mField0x04 = source->mField0x04;
}

VERIFY(0x02563460, copyPairFields_02563460);
