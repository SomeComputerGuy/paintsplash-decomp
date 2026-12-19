#include "paintsplash.h"
#include "Class_02124638.h"

static void clearFields_02124638(Class_02124638* self)
{
    PAINTSPLASH_FUNC(0x02124638, void, self);
    self->field_0x18 = 0u; self->field_0x1C = 0u; self->field_0x28 = 0u; self->field_0x40 = 0u; self->field_0x2C = 0u;
}

VERIFY(0x02124638, clearFields_02124638);
