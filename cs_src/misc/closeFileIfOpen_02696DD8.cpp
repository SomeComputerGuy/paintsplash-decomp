#include "paintsplash.h"
#include "Class_02343938.h"

static void closeFileIfOpen_02696DD8(Class_02343938* self)
{
    PAINTSPLASH_FUNC(0x02696DD8, void, self);
    if (self->field_0x11 == 0) {
        gabi::call<void>(0xC0004410u, (u32)self->field_0x14, (u32)self->field_0x18, (u32)self->field_0x1C, 0xFFFFFFFFu);
    }
    self->field_0x10 = 0;
}

VERIFY(0x02696DD8, closeFileIfOpen_02696DD8);
