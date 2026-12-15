#include "paintsplash.h"

static void callOnAdjusted_023F5288(void* self)
{
    PAINTSPLASH_FUNC(0x023F5288, void, self);
    gabi::call<void>(0x023F1288, gabi::call<void*>(0x023F4F24, self));
}

VERIFY(0x023F5288, callOnAdjusted_023F5288);
