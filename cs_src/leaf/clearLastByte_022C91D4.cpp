#include "paintsplash.h"
#include "Class_022C91D4.h"

static void clearLastByte022C91D4(Class_022C91D4* self)
{
    PAINTSPLASH_FUNC(0x022C91D4, void, self);
    gabi::store<u8>(self->field_0x0 + self->field_0x8 - 1, 0);
}

VERIFY(0x022C91D4, clearLastByte022C91D4);
