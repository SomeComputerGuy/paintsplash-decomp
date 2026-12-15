#include "paintsplash.h"

static void loopCall025BC650ThreeTimes_025BC6F8(u32 selfArgument, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x025BC6F8, void, selfArgument, firstValue, secondValue);
    for (u32 index = 0; index < 3; index++) {
        gabi::call<void>(0x025BC650, selfArgument, index, firstValue, secondValue);
    }
}

VERIFY(0x025BC6F8, loopCall025BC650ThreeTimes_025BC6F8);
