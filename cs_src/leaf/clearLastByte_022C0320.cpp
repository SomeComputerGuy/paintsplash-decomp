#include "paintsplash.h"
#include "Class_022C0320.h"

static void clearLastByte022C0320(Class_022C0320* self)
{
    PAINTSPLASH_FUNC(0x022C0320, void, self);
    gabi::store<u8>(self->field_0x0 + self->field_0x8 - 1, 0);
}

VERIFY(0x022C0320, clearLastByte022C0320);
