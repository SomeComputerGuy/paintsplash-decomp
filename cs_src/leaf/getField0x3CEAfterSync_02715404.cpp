#include "paintsplash.h"
#include "Class_027153B0.h"

static u16 getField0x3CEAfterSync_02715404(Class_027153B0* self)
{
    PAINTSPLASH_FUNC(0x02715404, u16, self);
    if (self->field_0x3CE == 0u && self->field_0x3CC == 0u)
        gabi::call<void>(0x027152FC, self, &self->field_0x3CC, &self->field_0x3CE);
    return self->field_0x3CE;
}

VERIFY(0x02715404, getField0x3CEAfterSync_02715404);
