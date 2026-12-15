#include "paintsplash.h"

static void callOnField950_02333D38(void* self)
{
    PAINTSPLASH_FUNC(0x02333D38, void, self);
    gabi::call<void>(0x0224FEA4, gabi::call<void*>(0x02268474, self));
}

VERIFY(0x02333D38, callOnField950_02333D38);
