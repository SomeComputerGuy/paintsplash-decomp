#include "paintsplash.h"
#include "Class_026F9024.h"

static void clearField0xC_026F9024(Class_026F9024* self)
{
    PAINTSPLASH_FUNC(0x026F9024, void, self);
    self->field_0xC = 0u;
}

VERIFY(0x026F9024, clearField0xC_026F9024);
