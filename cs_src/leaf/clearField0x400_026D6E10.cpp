#include "paintsplash.h"
#include "Class_026D6E10.h"

static void clearField0x400_026D6E10(Class_026D6E10* self)
{
    PAINTSPLASH_FUNC(0x026D6E10, void, self);
    self->field_0x400 = 0;
}

VERIFY(0x026D6E10, clearField0x400_026D6E10);
