#include "paintsplash.h"
#include "Class_02345248.h"

static void clearFields0x0And0x4_02345248(Class_02345248* self)
{
    PAINTSPLASH_FUNC(0x02345248, void, self);
    (self->field_0x0 = 0u, self->field_0x4 = 0u);
}

VERIFY(0x02345248, clearFields0x0And0x4_02345248);
