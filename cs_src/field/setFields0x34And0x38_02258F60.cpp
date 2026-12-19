#include "paintsplash.h"
#include "Class_02258F60.h"

static void setFields0x34And0x38_02258F60(Class_02258F60* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02258F60, void, self, first, second);
    self->field_0x34 = first; self->field_0x38 = second;
}

VERIFY(0x02258F60, setFields0x34And0x38_02258F60);
