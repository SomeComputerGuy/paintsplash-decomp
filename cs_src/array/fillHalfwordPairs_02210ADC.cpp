#include "paintsplash.h"

struct HalfwordPair02210ADC {
    be<u16> mFirstHalf;
    be<u16> mSecondHalf;
};

PAINTSPLASH_SIZE(HalfwordPair02210ADC, 0x4);

static void fillHalfwordPairs_02210ADC(HalfwordPair02210ADC* entries)
{
    PAINTSPLASH_FUNC(0x02210ADC, void, entries);
    for (u32 index = 0; index < 0x40; ++index) {
        *gabi::at<be<u16>>(gabi::ea(&entries->mFirstHalf) + (index << 2)) = 0xFFFF; *gabi::at<be<u16>>(gabi::ea(&entries->mSecondHalf) + (index << 2)) = 0;
    }
}

VERIFY(0x02210ADC, fillHalfwordPairs_02210ADC);
