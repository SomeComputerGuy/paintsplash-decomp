#include "paintsplash.h"

static void callOnMatched_022C8190(void* self)
{
    PAINTSPLASH_FUNC(0x022C8190, void, self);
    gabi::call<void>(0x022C8154, gabi::call<void*>(0x0220330C, self));
}

VERIFY(0x022C8190, callOnMatched_022C8190);
