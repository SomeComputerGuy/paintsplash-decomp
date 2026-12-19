#include "paintsplash.h"
#include "Class_02210D8C.h"

static void fillHalfwordPairs_02210D8C(Class_02210D8C* entries)
{
    PAINTSPLASH_FUNC(0x02210D8C, void, entries);
    for (u32 index = 0; index < 0x40; ++index) {
        *gabi::at<be<u16>>(gabi::ea(&entries->mFirstHalf) + (index << 2)) = 0xFFFF; *gabi::at<be<u16>>(gabi::ea(&entries->mSecondHalf) + (index << 2)) = 0;
    }
}

VERIFY(0x02210D8C, fillHalfwordPairs_02210D8C);
