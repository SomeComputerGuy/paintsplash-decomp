#include "paintsplash.h"
#include "Class_0221114C.h"

static void addToField0x28ClampedTo200_0221114C(Class_0221114C* self, u32 delta)
{
    PAINTSPLASH_FUNC(0x0221114C, void, self, delta);
    u32 value = self->field_0x28 + delta; u32 result = 0u;
    if ((s32)value >= 1) {
        result = value;
        if ((s32)value >= 201)
            result = 200u;
    }
    self->field_0x28 = result;
}

VERIFY(0x0221114C, addToField0x28ClampedTo200_0221114C);
