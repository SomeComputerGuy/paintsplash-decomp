#include "paintsplash.h"

static void loopCall025BC78CThreeTimes_025BC834(u32 selfArgument, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x025BC834, void, selfArgument, firstValue, secondValue);
    for (u32 index = 0; index < 3; index++) {
        gabi::call<void>(0x025BC78C, selfArgument, index, firstValue, secondValue);
    }
}

VERIFY(0x025BC834, loopCall025BC78CThreeTimes_025BC834);
