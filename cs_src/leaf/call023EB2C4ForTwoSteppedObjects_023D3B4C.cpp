#include "paintsplash.h"

static void call023EB2C4ForTwoSteppedObjects_023D3B4C(u32 unusedArgR3, u32 firstObject)
{
    PAINTSPLASH_FUNC(0x023D3B4C, void, unusedArgR3, firstObject);
    u32 currentObject = firstObject;
    for (u32 remaining = 2u; remaining != 0u; --remaining) {
        gabi::call<void>(0x023EB2C4, currentObject);
        currentObject += 0x30u;
    }
}

VERIFY(0x023D3B4C, call023EB2C4ForTwoSteppedObjects_023D3B4C);
