#include "paintsplash.h"
#include "Class_025E8D98.h"

static void setField0x4_025E8D98(Class_025E8D98* self)
{
    PAINTSPLASH_FUNC(0x025E8D98, void, self);
    self->field_0x4 = 1;
}

VERIFY(0x025E8D98, setField0x4_025E8D98);
