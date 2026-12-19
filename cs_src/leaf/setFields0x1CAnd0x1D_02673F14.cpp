#include "paintsplash.h"
#include "Class_02673F14.h"

static void setFields0x1CAnd0x1D_02673F14(Class_02673F14* self)
{
    PAINTSPLASH_FUNC(0x02673F14, void, self);
    self->field_0x1C = 1u, self->field_0x1D = 0u;
}

VERIFY(0x02673F14, setFields0x1CAnd0x1D_02673F14);
