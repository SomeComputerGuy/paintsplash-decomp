#include "paintsplash.h"

static void initFieldsPair_025A1678(void* self)
{
    PAINTSPLASH_FUNC(0x025A1678, void, self);
    gabi::call<void>(0x025A1600, self);
    gabi::call<void>(0x025A163C, self);
}

VERIFY(0x025A1678, initFieldsPair_025A1678);
