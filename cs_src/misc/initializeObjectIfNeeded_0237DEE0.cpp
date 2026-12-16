#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0237DEE0);

static u32 initializeObjectIfNeeded_0237DEE0(Object0237DEE0* self)
{
    PAINTSPLASH_FUNC(0x0237DEE0, u32, self);
    u32 result = gabi::call<u32>(0x0233AFC8, self);
    if ((s32)result == 0) {
        return result;
    }
    gabi::call<void>(0x0237DD88, self);
    return gabi::ea(self);
}

VERIFY(0x0237DEE0, initializeObjectIfNeeded_0237DEE0);
