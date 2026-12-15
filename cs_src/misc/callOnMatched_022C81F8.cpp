#include "paintsplash.h"

static void callOnMatched_022C81F8(void* self)
{
    PAINTSPLASH_FUNC(0x022C81F8, void, self);
    gabi::call<void>(0x022C81E8, gabi::call<void*>(0x0220330C, self));
}

VERIFY(0x022C81F8, callOnMatched_022C81F8);
