#include "paintsplash.h"
#include "Class_026F8158.h"

static void setField0xE8To1_026F8158(Class_026F8158* self)
{
    PAINTSPLASH_FUNC(0x026F8158, void, self);
    self->field_0xE8 = 1;
}

VERIFY(0x026F8158, setField0xE8To1_026F8158);
