#include "paintsplash.h"
#include "Class_02295510.h"

static u32 floatField0x48DiffersFrom0x44_02295510(Class_02295510* self)
{
    PAINTSPLASH_FUNC(0x02295510, u32, self);
    return self->field_0x48 != self->field_0x44 ? 1u : 0u;
}

VERIFY(0x02295510, floatField0x48DiffersFrom0x44_02295510);
