#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023F4FAC);

static void callOnStridedObjects_023F4FAC(Object023F4FAC* self)
{
    PAINTSPLASH_FUNC(0x023F4FAC, void, self);
    u32 address = gabi::ea(self);
    for (u32 index = 0u; index < 3u; index++) gabi::call<void>(0x023F113C, gabi::at<Object023F4FAC>(address + index * 0x6144Cu));
}

VERIFY(0x023F4FAC, callOnStridedObjects_023F4FAC);
