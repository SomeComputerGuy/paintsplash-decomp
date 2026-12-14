#include "paintsplash.h"

struct Pair02269574 {
    be<u64> mFirstAndSecond;
};

PAINTSPLASH_OFFSET(Pair02269574, mFirstAndSecond, 0);

static void clearIndexedPair_02269574(u32 base, u32 index)
{
    PAINTSPLASH_FUNC(0x02269574, void, base, index);
    Pair02269574* slot = gabi::at<Pair02269574>(base + (index << 3));
    slot->mFirstAndSecond = 0u;
}

VERIFY(0x02269574, clearIndexedPair_02269574);
