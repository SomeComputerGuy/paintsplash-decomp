#include "paintsplash.h"
#include "Class_025E3E60.h"

static void setField0x10_025E3E60(Class_025E3E60* self)
{
    PAINTSPLASH_FUNC(0x025E3E60, void, self);
    self->field_0x10 = 1;
}

VERIFY(0x025E3E60, setField0x10_025E3E60);
