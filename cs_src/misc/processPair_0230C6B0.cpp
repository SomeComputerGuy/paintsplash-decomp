#include "paintsplash.h"

static void processPair_0230C6B0(void* self)
{
    PAINTSPLASH_FUNC(0x0230C6B0, void, self);
    gabi::call<void>(0x0230C498, self);
    gabi::call<void>(0x025A2570);
}

VERIFY(0x0230C6B0, processPair_0230C6B0);
