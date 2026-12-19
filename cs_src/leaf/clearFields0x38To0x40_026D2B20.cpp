#include "paintsplash.h"
#include "Class_026D2B20.h"

static void clearFields0x38To0x40_026D2B20(Class_026D2B20* self)
{
    PAINTSPLASH_FUNC(0x026D2B20, void, self);
    self->field_0x38 = 0; self->field_0x3C = 0; self->field_0x40 = 0;
}

VERIFY(0x026D2B20, clearFields0x38To0x40_026D2B20);
