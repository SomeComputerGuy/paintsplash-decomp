#include "paintsplash.h"
#include "Class_02210ADC.h"

static void fillHalfwordPairs_02210ADC(Class_02210ADC* entries)
{
    PAINTSPLASH_FUNC(0x02210ADC, void, entries);
    for (u32 index = 0; index < 0x40; ++index) {
        *gabi::at<be<u16>>(gabi::ea(&entries->mFirstHalf) + (index << 2)) = 0xFFFF; *gabi::at<be<u16>>(gabi::ea(&entries->mSecondHalf) + (index << 2)) = 0;
    }
}

VERIFY(0x02210ADC, fillHalfwordPairs_02210ADC);
