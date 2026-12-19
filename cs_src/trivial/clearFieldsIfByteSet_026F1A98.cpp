#include "paintsplash.h"
#include "Class_026F1A98.h"

static void clearFieldsIfByteSet_026F1A98(Class_026F1A98* self)
{
    PAINTSPLASH_FUNC(0x026F1A98, void, self);
    if (self->field_0xC == 0) return;
    self->field_0xC = 0; self->field_0x0 = 0; self->field_0x8 = 0; self->field_0x4 = 0;
}

VERIFY(0x026F1A98, clearFieldsIfByteSet_026F1A98);
