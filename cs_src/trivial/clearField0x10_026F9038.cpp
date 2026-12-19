#include "paintsplash.h"
#include "Class_026F9038.h"

static void clearField0x10_026F9038(Class_026F9038* self)
{
    PAINTSPLASH_FUNC(0x026F9038, void, self);
    self->field_0x10 = 0u;
}

VERIFY(0x026F9038, clearField0x10_026F9038);
