#include "paintsplash.h"
#include "Class_0224B6B0.h"

static void tickCountdown_0224B7A8(Class_0224B6B0* self)
{
    PAINTSPLASH_FUNC(0x0224B7A8, void, self);
    s16 next = (s16)(self->field_0x12 - 1);
    if (next < 0) {
        self->field_0x4 = 0, self->field_0x12 = 0;
    } else {
        self->field_0x12 = next, self->field_0x4 = 4;
    }
}

VERIFY(0x0224B7A8, tickCountdown_0224B7A8);
