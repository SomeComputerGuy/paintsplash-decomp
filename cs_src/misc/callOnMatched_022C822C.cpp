#include "paintsplash.h"

static void callOnMatched_022C822C(void* self)
{
    PAINTSPLASH_FUNC(0x022C822C, void, self);
    gabi::call<void>(0x022C821C, gabi::call<void*>(0x0220330C, self));
}

VERIFY(0x022C822C, callOnMatched_022C822C);
