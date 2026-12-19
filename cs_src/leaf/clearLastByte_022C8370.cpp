#include "paintsplash.h"
#include "Class_022C8370.h"

static void clearLastByte022C8370(Class_022C8370* self)
{
    PAINTSPLASH_FUNC(0x022C8370, void, self);
    gabi::store<u8>(self->field_0x0 + self->field_0x8 - 1, 0);
}

VERIFY(0x022C8370, clearLastByte022C8370);
