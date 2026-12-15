#include "paintsplash.h"

static void callOnFirstField_0230BA64(void* self)
{
    PAINTSPLASH_FUNC(0x0230BA64, void, self);
    gabi::call<void>(0x0230C0B4, gabi::call<void*>(0x02306AC4, self));
}

VERIFY(0x0230BA64, callOnFirstField_0230BA64);
