#include "paintsplash.h"

static void callOnFirstField_0230BD64(void* self)
{
    PAINTSPLASH_FUNC(0x0230BD64, void, self);
    gabi::call<void>(0x022FF47C, gabi::call<void*>(0x02306A78, self));
}

VERIFY(0x0230BD64, callOnFirstField_0230BD64);
