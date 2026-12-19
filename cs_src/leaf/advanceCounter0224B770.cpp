#include "paintsplash.h"
#include "Class_0224B6B0.h"

static void advanceCounter0224B770(Class_0224B6B0* self)
{
    PAINTSPLASH_FUNC(0x0224B770, void, self);
    s16 next = (s16)(self->field_0x12 + 1);
    if (next > 6) {
        self->field_0x12 = 6, self->field_0x4 = 3u;
    } else {
        self->field_0x12 = next, self->field_0x4 = 2u;
    }
}

VERIFY(0x0224B770, advanceCounter0224B770);
