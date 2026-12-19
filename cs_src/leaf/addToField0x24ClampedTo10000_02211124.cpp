#include "paintsplash.h"
#include "Class_02211124.h"

static void addToField0x24ClampedTo10000_02211124(Class_02211124* self, u32 delta)
{
    PAINTSPLASH_FUNC(0x02211124, void, self, delta);
    u32 value = self->field_0x24 + delta; u32 result = 0u;
    if ((s32)value >= 1) {
        result = value;
        if ((s32)value >= 10001)
            result = 10000u;
    }
    self->field_0x24 = result;
}

VERIFY(0x02211124, addToField0x24ClampedTo10000_02211124);
