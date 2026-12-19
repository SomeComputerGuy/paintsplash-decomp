#include "paintsplash.h"
#include "Class_02609CE0.h"

static void setField0x108_02609CE0(Class_02609CE0* self)
{
    PAINTSPLASH_FUNC(0x02609CE0, void, self);
    self->field_0x108 = 1;
}

VERIFY(0x02609CE0, setField0x108_02609CE0);
