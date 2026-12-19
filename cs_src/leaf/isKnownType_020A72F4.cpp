#include "paintsplash.h"
#include "Class_020A72F4.h"

static u32 isKnownType_020A72F4(Class_020A72F4* self)
{
    PAINTSPLASH_FUNC(0x020A72F4, u32, self);
    if (self->field_0x0 - 0x44u <= 3u) return 1u;
    return gabi::call<u32>(0x020A71B4, self);
}

VERIFY(0x020A72F4, isKnownType_020A72F4);
