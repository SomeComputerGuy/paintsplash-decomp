#include "paintsplash.h"
#include "Class_02733DFC.h"

static void clearFields_02733DFC(Class_02733DFC* self)
{
    PAINTSPLASH_FUNC(0x02733DFC, void, self);
    self->field_0x38 = 0; self->field_0x54 = 0; self->field_0x40 = 0; self->field_0x44 = 0; self->field_0x3C = 0; self->field_0x50 = 0; self->field_0x48 = 0;
}

VERIFY(0x02733DFC, clearFields_02733DFC);
