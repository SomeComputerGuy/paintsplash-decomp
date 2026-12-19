#include "paintsplash.h"
#include "Class_02211324.h"

static void incrementCounter02211324(Class_02211324* self)
{
    PAINTSPLASH_FUNC(0x02211324, void, self);
    u32 low = ((u32)self->field_0x0 + 1u) & 0xFFu;
    u32 high;
    if (low < 0x3Cu) {
        high = self->field_0x1, self->field_0x0 = (u8)low;
        if (high < 0x3Cu) return;
    } else {
        high = ((u32)self->field_0x1 + 1u) & 0xFFu, self->field_0x0 = 0u, self->field_0x1 = (u8)high;
        if (high < 0x3Cu) return;
    }
    u32 count;
    count = self->field_0x4, self->field_0x1 = 0u, self->field_0x4 = count + 1u;
}

VERIFY(0x02211324, incrementCounter02211324);
