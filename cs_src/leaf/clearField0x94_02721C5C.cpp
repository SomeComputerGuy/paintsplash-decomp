#include "paintsplash.h"
#include "Class_100B03A0.h"

static void clearField0x94_02721C5C(Class_100B03A0* self)
{
    PAINTSPLASH_FUNC(0x02721C5C, void, self);
    self->field_0x94 = 0u;
}

VERIFY(0x02721C5C, clearField0x94_02721C5C);
