#include "paintsplash.h"
#include "Class_1002A810.h"

static void clearFieldsAt54ASeries_022605D4(Class_1002A810* self)
{
    PAINTSPLASH_FUNC(0x022605D4, void, self);
    self->field_0x550 = 0u, self->field_0x554 = 0u;
    if (self->field_0x54B == 0u)
        return;
    self->field_0x54B = 0u, self->field_0x54A = 1u;
}

VERIFY(0x022605D4, clearFieldsAt54ASeries_022605D4);
