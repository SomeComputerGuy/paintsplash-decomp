#include "paintsplash.h"
#include "Class_022673C8.h"

static u32 getFallbackAddress_022673C8(Class_022673C8* self)
{
    PAINTSPLASH_FUNC(0x022673C8, u32, self);
    u32 address = 0x1002A758u;
    if (gabi::call<u32>(0x0225A624, self) != 0u) {
        address = (u32)self->field_0x8A4 + 0x18u;
    }
    return address;
}

VERIFY(0x022673C8, getFallbackAddress_022673C8);
