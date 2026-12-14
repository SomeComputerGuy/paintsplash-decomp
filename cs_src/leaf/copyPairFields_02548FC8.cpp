#include "paintsplash.h"

struct PairFields02548FC8 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(PairFields02548FC8, mField0x00, 0x00);
PAINTSPLASH_OFFSET(PairFields02548FC8, mField0x04, 0x04);
PAINTSPLASH_SIZE(PairFields02548FC8, 0x08);

static void copyPairFields_02548FC8(PairFields02548FC8* dest, PairFields02548FC8* source)
{
    PAINTSPLASH_FUNC(0x02548FC8, void, dest, source);
    dest->mField0x00 = source->mField0x00;
    dest->mField0x04 = source->mField0x04;
}

VERIFY(0x02548FC8, copyPairFields_02548FC8);
