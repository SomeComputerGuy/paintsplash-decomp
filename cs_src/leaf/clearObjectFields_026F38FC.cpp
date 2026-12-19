#include "paintsplash.h"
#include "Class_026F3914.h"

static void clearObjectFields_026F38FC(Class_026F3914* self)
{
    PAINTSPLASH_FUNC(0x026F38FC, void, self);
    self->field_0x2C = 0u; self->field_0x5C = 0u; self->field_0x54 = 0u; self->field_0x50 = 0u;
}

VERIFY(0x026F38FC, clearObjectFields_026F38FC);
