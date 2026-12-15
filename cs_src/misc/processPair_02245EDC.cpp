#include "paintsplash.h"

static void processPair_02245EDC(void* self, void* second)
{
    PAINTSPLASH_FUNC(0x02245EDC, void, self, second);
    gabi::call<void>(0x02245E40, self, second);
    gabi::call<void>(0x02248110);
}

VERIFY(0x02245EDC, processPair_02245EDC);
