#include "paintsplash.h"
#include "Class_02145388.h"

static void subtractClamp_02145388(Class_02145388* self, u32 amount)
{
    PAINTSPLASH_FUNC(0x02145388, void, self, amount);
    s32 diff = (s32)((u32)self->field_0x1264 - amount);
    if (diff < 0)
        diff = 0;
    self->field_0x1264 = (u32)diff;
}

VERIFY(0x02145388, subtractClamp_02145388);
