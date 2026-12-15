#include "paintsplash.h"

static void loopCall025BC8C8ThreeTimes_025BC970(u32 selfArgument, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x025BC970, void, selfArgument, firstValue, secondValue);
    for (u32 index = 0; index < 3; index++) {
        gabi::call<void>(0x025BC8C8, selfArgument, index, firstValue, secondValue);
    }
}

VERIFY(0x025BC970, loopCall025BC8C8ThreeTimes_025BC970);
