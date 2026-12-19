#include "paintsplash.h"
#include "Class_025E696C.h"

static void clearFields_025E696C(Class_025E696C* self)
{
    PAINTSPLASH_FUNC(0x025E696C, void, self);
    self->field_0xAC = 42u; self->field_0x0 = 0u; self->field_0xB1 = 0u; self->field_0x101 = 0u; self->field_0x1A1C = 0u; self->field_0xB0 = 0u; self->field_0x1988 = 0u; self->field_0x19A8 = 0u; self->field_0x4 = 0u; self->field_0x8 = 0u;
}

VERIFY(0x025E696C, clearFields_025E696C);
