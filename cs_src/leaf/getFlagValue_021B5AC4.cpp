#include "paintsplash.h"
#include "Class_021B5AC4.h"

static u32 getFlagValue_021B5AC4(Class_021B5AC4* self)
{
    PAINTSPLASH_FUNC(0x021B5AC4, u32, self);
    u32 flags = self->mFlags0x204;
    u32 result = 0;
    if ((flags & 0x4000u) != 0 && (flags & 0x6u) == 0) {
        result = 1;
    }
    return result & 0xFFu;
}

VERIFY(0x021B5AC4, getFlagValue_021B5AC4);
