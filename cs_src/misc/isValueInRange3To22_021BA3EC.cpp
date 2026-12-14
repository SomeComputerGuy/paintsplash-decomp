#include "paintsplash.h"

static u32 isValueInRange3To22_021BA3EC(u32 unusedArgR3, u32 value)
{
    PAINTSPLASH_FUNC(0x021BA3EC, u32, unusedArgR3, value);
    u32 afterFirstSubtraction = value - 3u;
    u32 afterSecondSubtraction = afterFirstSubtraction - 20u;
    u32 carryOut = (u32)(((u64)afterFirstSubtraction + 4294967276u) >> 32);
    u32 combined = ~afterSecondSubtraction + afterSecondSubtraction + carryOut;
    return 0u - combined;
}

VERIFY(0x021BA3EC, isValueInRange3To22_021BA3EC);
