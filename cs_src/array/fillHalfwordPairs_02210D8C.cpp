#include "paintsplash.h"

struct HalfwordPair02210D8C {
    be<u16> mFirstHalf;
    be<u16> mSecondHalf;
};

PAINTSPLASH_SIZE(HalfwordPair02210D8C, 0x4);

static void fillHalfwordPairs_02210D8C(HalfwordPair02210D8C* entries)
{
    PAINTSPLASH_FUNC(0x02210D8C, void, entries);
    for (u32 index = 0; index < 0x40; ++index) {
        *gabi::at<be<u16>>(gabi::ea(&entries->mFirstHalf) + (index << 2)) = 0xFFFF; *gabi::at<be<u16>>(gabi::ea(&entries->mSecondHalf) + (index << 2)) = 0;
    }
}

VERIFY(0x02210D8C, fillHalfwordPairs_02210D8C);
