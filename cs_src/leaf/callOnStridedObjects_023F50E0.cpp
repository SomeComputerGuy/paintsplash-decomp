#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023F50E0);

static void callOnStridedObjects_023F50E0(Object023F50E0* self)
{
    PAINTSPLASH_FUNC(0x023F50E0, void, self);
    u32 address = gabi::ea(self);
    for (u32 index = 0u; index < 3u; index++) gabi::call<void>(0x023F1ED8, gabi::at<Object023F50E0>(address + index * 0x6144Cu));
}

VERIFY(0x023F50E0, callOnStridedObjects_023F50E0);
