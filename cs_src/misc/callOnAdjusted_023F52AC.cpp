#include "paintsplash.h"

static void callOnAdjusted_023F52AC(void* self)
{
    PAINTSPLASH_FUNC(0x023F52AC, void, self);
    gabi::call<void>(0x023F12A0, gabi::call<void*>(0x023F4F24, self));
}

VERIFY(0x023F52AC, callOnAdjusted_023F52AC);
