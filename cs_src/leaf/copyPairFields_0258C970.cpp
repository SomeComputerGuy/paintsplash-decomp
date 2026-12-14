#include "paintsplash.h"

struct PairFields0258C970 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(PairFields0258C970, mField0x00, 0x00);
PAINTSPLASH_OFFSET(PairFields0258C970, mField0x04, 0x04);
PAINTSPLASH_SIZE(PairFields0258C970, 0x08);

static void copyPairFields_0258C970(PairFields0258C970* dest, PairFields0258C970* source)
{
    PAINTSPLASH_FUNC(0x0258C970, void, dest, source);
    u32 first = source->mField0x00; u32 second = source->mField0x04;
    dest->mField0x00 = first; dest->mField0x04 = second;
}

VERIFY(0x0258C970, copyPairFields_0258C970);
