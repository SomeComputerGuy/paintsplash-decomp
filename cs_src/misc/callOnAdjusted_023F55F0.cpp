#include "paintsplash.h"

static void callOnAdjusted_023F55F0(void* self)
{
    PAINTSPLASH_FUNC(0x023F55F0, void, self);
    gabi::call<void>(0x023F1330, gabi::call<void*>(0x023F4F24, self));
}

VERIFY(0x023F55F0, callOnAdjusted_023F55F0);
