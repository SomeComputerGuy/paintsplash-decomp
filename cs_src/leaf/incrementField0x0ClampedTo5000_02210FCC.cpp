#include "paintsplash.h"
#include "Class_02210FCC.h"

static void incrementField0x0ClampedTo5000_02210FCC(Class_02210FCC* self)
{
    PAINTSPLASH_FUNC(0x02210FCC, void, self);
    u32 value = self->field_0x0 + 1u; u32 result = 0u;
    if ((s32)value >= 1) {
        result = value;
        if ((s32)value >= 5001)
            result = 5000u;
    }
    self->field_0x0 = result;
}

VERIFY(0x02210FCC, incrementField0x0ClampedTo5000_02210FCC);
