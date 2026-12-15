#include "paintsplash.h"

static void processGlobalPair_025E1B58()
{
    PAINTSPLASH_FUNC(0x025E1B58, void, );
    gabi::call<void>(0x025E1AFC);
    gabi::call<void>(0x025E1A9C);
}

VERIFY(0x025E1B58, processGlobalPair_025E1B58);
