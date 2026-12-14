#include "paintsplash.h"

static u32 isValueInRange23To26_021BA400(u32 unusedArgR3, u32 value)
{
    PAINTSPLASH_FUNC(0x021BA400, u32, unusedArgR3, value);
    u32 afterFirstSubtraction = value - 23u;
    u32 afterSecondSubtraction = afterFirstSubtraction - 4u;
    u32 carryOut = (u32)(((u64)afterFirstSubtraction + 4294967292u) >> 32);
    u32 combined = ~afterSecondSubtraction + afterSecondSubtraction + carryOut;
    return 0u - combined;
}

VERIFY(0x021BA400, isValueInRange23To26_021BA400);
