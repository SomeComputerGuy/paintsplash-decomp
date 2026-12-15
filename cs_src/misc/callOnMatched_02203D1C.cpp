#include "paintsplash.h"

static void callOnMatched_02203D1C(void* self)
{
    PAINTSPLASH_FUNC(0x02203D1C, void, self);
    gabi::call<void>(0x02203BB4, gabi::call<void*>(0x022035BC, self));
}

VERIFY(0x02203D1C, callOnMatched_02203D1C);
