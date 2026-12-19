#include "paintsplash.h"
#include "Class_02734698.h"

static void clearObjectFields_02734698(Class_02734698* self)
{
    PAINTSPLASH_FUNC(0x02734698, void, self);
    self->field_0x8 = 0u, self->field_0xC = 0u, self->field_0x30 = 0, self->field_0x34 = 0u,
        self->field_0x38 = 0u, self->field_0x40 = 0u, self->field_0x44 = 0u, self->field_0x48 = 0u,
        self->field_0x4C = 0u, self->field_0x50 = 0u, self->field_0x54 = 0u, self->field_0x58 = 0,
        self->field_0x59 = 0, self->field_0x5A = 0;
}

VERIFY(0x02734698, clearObjectFields_02734698);
