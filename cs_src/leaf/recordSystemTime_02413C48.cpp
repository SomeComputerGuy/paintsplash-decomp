#include "paintsplash.h"

static void recordSystemTime_02413C48(u32 index)
{
    PAINTSPLASH_FUNC(0x02413C48, void, index);
    Pair32 systemTime = gabi::call<Pair32>(0xC0004698u);
    *gabi::at<be<u32>>(0x100B0000u + ((index << 2) & ~3u) + 0x5A00u) = systemTime.r4;
}

VERIFY(0x02413C48, recordSystemTime_02413C48);
