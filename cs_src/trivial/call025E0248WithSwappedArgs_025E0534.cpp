#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025E0534A);
PAINTSPLASH_OPAQUE(Object025E0534B);
PAINTSPLASH_OPAQUE(Object025E0534C);

static void call025E0248WithSwappedArgs_025E0534(Object025E0534A* firstArg, Object025E0534B* secondArg, Object025E0534C* thirdArg)
{
    PAINTSPLASH_FUNC(0x025E0534, void, firstArg, secondArg, thirdArg);
    gabi::call<void>(0x025E0248, secondArg, firstArg, thirdArg);
}

VERIFY(0x025E0534, call025E0248WithSwappedArgs_025E0534);
