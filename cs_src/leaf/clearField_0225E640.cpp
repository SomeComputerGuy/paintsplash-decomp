#include "paintsplash.h"
#include "Class_0225E640.h"

static void clearField_0225E640(Class_0225E640* self)
{
    PAINTSPLASH_FUNC(0x0225E640, void, self);
    self->field_0x898 = 0u;
}

VERIFY(0x0225E640, clearField_0225E640);
