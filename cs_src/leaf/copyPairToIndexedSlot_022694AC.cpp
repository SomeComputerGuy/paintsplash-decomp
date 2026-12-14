#include "paintsplash.h"

struct Pair022694AC {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(Pair022694AC, mFirst, 0);
PAINTSPLASH_OFFSET(Pair022694AC, mSecond, 4);

static void copyPairToIndexedSlot_022694AC(u32 destination, u32 pairIndex, Pair022694AC* source)
{
    PAINTSPLASH_FUNC(0x022694AC, void, destination, pairIndex, source);
    u32 slotAddress = destination + (pairIndex << 3);
    gabi::store<u64>(slotAddress, gabi::load<u64>(gabi::ea(source)));
}

VERIFY(0x022694AC, copyPairToIndexedSlot_022694AC);
