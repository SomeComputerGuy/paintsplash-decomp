#include "paintsplash.h"
#include "Class_022EDE6C.h"

static void clearLastByte022EDE6C(Class_022EDE6C* self)
{
    PAINTSPLASH_FUNC(0x022EDE6C, void, self);
    gabi::store<u8>(self->field_0x0 + self->field_0x8 - 1, 0);
}

VERIFY(0x022EDE6C, clearLastByte022EDE6C);
