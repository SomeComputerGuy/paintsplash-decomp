#include "paintsplash.h"

struct PairFields0258C948 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(PairFields0258C948, mField0x00, 0x00);
PAINTSPLASH_OFFSET(PairFields0258C948, mField0x04, 0x04);
PAINTSPLASH_SIZE(PairFields0258C948, 0x08);

static void copyPairFields_0258C948(PairFields0258C948* dest, PairFields0258C948* source)
{
    PAINTSPLASH_FUNC(0x0258C948, void, dest, source);
    u32 first = source->mField0x00; u32 second = source->mField0x04;
    dest->mField0x00 = first; dest->mField0x04 = second;
}

VERIFY(0x0258C948, copyPairFields_0258C948);
