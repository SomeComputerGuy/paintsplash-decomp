#include "paintsplash.h"
#include "Class_02211048.h"

static void clampField0x18_02211048(Class_02211048* self, s32 delta)
{
    PAINTSPLASH_FUNC(0x02211048, void, self, delta);
    u32 sum = self->field_0x18 + (u32)delta;
    s32 value = (s32)sum;
    self->field_0x18 = value <= 0 ? 0u : (value >= 100000 ? 100000u : sum);
}

VERIFY(0x02211048, clampField0x18_02211048);
