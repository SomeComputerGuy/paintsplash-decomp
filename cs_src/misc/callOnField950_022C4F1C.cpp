#include "paintsplash.h"

static void callOnField950_022C4F1C(void* self)
{
    PAINTSPLASH_FUNC(0x022C4F1C, void, self);
    gabi::call<void>(0x0224FC7C, gabi::call<void*>(0x0226846C, self));
}

VERIFY(0x022C4F1C, callOnField950_022C4F1C);
