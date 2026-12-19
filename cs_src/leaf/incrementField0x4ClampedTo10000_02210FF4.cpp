#include "paintsplash.h"
#include "Class_02210FF4.h"

static void incrementField0x4ClampedTo10000_02210FF4(Class_02210FF4* self)
{
    PAINTSPLASH_FUNC(0x02210FF4, void, self);
    u32 value = self->field_0x4 + 1u; u32 result = 0u;
    if ((s32)value >= 1) {
        result = value;
        if ((s32)value >= 10001)
            result = 10000u;
    }
    self->field_0x4 = result;
}

VERIFY(0x02210FF4, incrementField0x4ClampedTo10000_02210FF4);
