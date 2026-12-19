#include "paintsplash.h"
#include "Class_0221101C.h"

static void clampField0x8_0221101C(Class_0221101C* self, s32 delta)
{
    PAINTSPLASH_FUNC(0x0221101C, void, self, delta);
    u32 sum = self->field_0x8 + (u32)delta;
    s32 value = (s32)sum;
    self->field_0x8 = value <= 0 ? 0u : (value >= 50000 ? 50000u : sum);
}

VERIFY(0x0221101C, clampField0x8_0221101C);
