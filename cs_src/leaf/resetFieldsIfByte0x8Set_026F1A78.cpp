#include "paintsplash.h"
#include "Class_026F1A78.h"

static void resetFieldsIfByte0x8Set_026F1A78(Class_026F1A78* self)
{
    PAINTSPLASH_FUNC(0x026F1A78, void, self);
    if (self->field_0x8 == 0) return;
    self->field_0x0 = self->field_0x4 = self->field_0x8 = 0;
}

VERIFY(0x026F1A78, resetFieldsIfByte0x8Set_026F1A78);
