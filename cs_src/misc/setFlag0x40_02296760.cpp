#include "paintsplash.h"
#include "Class_02296760.h"

static void setFlag0x40_02296760(Class_02296760* self)
{
    PAINTSPLASH_FUNC(0x02296760, void, self);
    self->field_0x40 = 1;
}

VERIFY(0x02296760, setFlag0x40_02296760);
