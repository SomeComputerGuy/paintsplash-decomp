#include "paintsplash.h"
#include "Class_02425F58.h"

static u32 complementField0xF4Twice_02425C20(Class_02425F58* self)
{
    PAINTSPLASH_FUNC(0x02425C20, u32, self);
    u32 inverted = ~self->field_0xF4.get();
    u32 decremented = inverted - 1u;
    return ~decremented + inverted + (inverted != 0 ? 1u : 0u);
}

VERIFY(0x02425C20, complementField0xF4Twice_02425C20);
