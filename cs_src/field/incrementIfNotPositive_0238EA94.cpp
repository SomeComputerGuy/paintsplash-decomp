#include "paintsplash.h"
#include "Class_0238EA94.h"

static void incrementIfNotPositive_0238EA94(Class_0238EA94* self)
{
    PAINTSPLASH_FUNC(0x0238EA94, void, self);
    if ((s32)self->field_0x64 <= 0)
        self->field_0x64 = (u32)self->field_0x64 + 1u;
}

VERIFY(0x0238EA94, incrementIfNotPositive_0238EA94);
