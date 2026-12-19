#include "paintsplash.h"
#include "Class_025EE954.h"

static u32 priorityForField3C_025EE954(Class_025EE954* self)
{
    PAINTSPLASH_FUNC(0x025EE954, u32, self);
    u32 value = self->field_0x3C;
    if (value == 0 || value == 2 || value == 4) {
        return 10;
    }
    return 8;
}

VERIFY(0x025EE954, priorityForField3C_025EE954);
