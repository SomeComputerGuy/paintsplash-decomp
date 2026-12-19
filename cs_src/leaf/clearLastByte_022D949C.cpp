#include "paintsplash.h"
#include "Class_022D949C.h"

static void clearLastByte022D949C(Class_022D949C* self)
{
    PAINTSPLASH_FUNC(0x022D949C, void, self);
    gabi::store<u8>(self->field_0x0 + self->field_0x8 - 1, 0);
}

VERIFY(0x022D949C, clearLastByte022D949C);
