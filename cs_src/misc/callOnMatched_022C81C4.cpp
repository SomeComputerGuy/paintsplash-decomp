#include "paintsplash.h"

static void callOnMatched_022C81C4(void* self)
{
    PAINTSPLASH_FUNC(0x022C81C4, void, self);
    gabi::call<void>(0x022C81B4, gabi::call<void*>(0x0220330C, self));
}

VERIFY(0x022C81C4, callOnMatched_022C81C4);
