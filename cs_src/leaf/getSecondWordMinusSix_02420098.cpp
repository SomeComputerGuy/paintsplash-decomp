#include "paintsplash.h"

static u32 getSecondWordMinusSix_02420098()
{
    PAINTSPLASH_FUNC(0x02420098, u32);
    Pair32 result = gabi::call<Pair32>(0x02641DF4);
    return result.r4 - 6u;
}

VERIFY(0x02420098, getSecondWordMinusSix_02420098);
