#include "paintsplash.h"
#include "Class_02211198.h"

static void addToField0x2CClampedTo200_02211198(Class_02211198* self, u32 delta)
{
    PAINTSPLASH_FUNC(0x02211198, void, self, delta);
    u32 value = self->field_0x2C + delta; u32 result = 0u;
    if ((s32)value >= 1) {
        result = value;
        if ((s32)value >= 201)
            result = 200u;
    }
    self->field_0x2C = result;
}

VERIFY(0x02211198, addToField0x2CClampedTo200_02211198);
