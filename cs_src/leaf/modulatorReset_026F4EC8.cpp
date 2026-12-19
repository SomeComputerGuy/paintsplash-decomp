#include "paintsplash.h"
#include "Class_026F4EC8.h"
#include "g_globals.h"

static void modulatorReset_026F4EC8(Class_026F4EC8* self)
{
    PAINTSPLASH_FUNC(0x026F4EC8, void, self);
    self->field_0x1C = 0, self->field_0x1D = 0, self->field_0x10 = 0, self->field_0x14 = g_100ABCEC.get(), self->field_0x18 = g_100ABCD8.get();
}

VERIFY(0x026F4EC8, modulatorReset_026F4EC8);
