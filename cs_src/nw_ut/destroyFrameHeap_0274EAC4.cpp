#include "paintsplash.h"

static void* destroyFrameHeap_0274EAC4(void* self)
{
    PAINTSPLASH_FUNC(0x0274EAC4, void*, self);
    gabi::call<void>(0x0274F0F4, self);
    return self;
}

VERIFY(0x0274EAC4, destroyFrameHeap_0274EAC4);
