#include "paintsplash.h"
#include "Class_0270A090.h"

static void clearObject_0270A090(Class_0270A090* self)
{
    PAINTSPLASH_FUNC(0x0270A090, void, self);
    self->field_0x1C = 0u; self->field_0x10 = 0u; self->field_0x24 = 0u; self->field_0x20 = 0u; self->field_0x18 = 0u; self->field_0x8 = 0u; self->field_0xC = 0u; self->field_0x0 = 0u; self->field_0x14 = 0u;
}

VERIFY(0x0270A090, clearObject_0270A090);
