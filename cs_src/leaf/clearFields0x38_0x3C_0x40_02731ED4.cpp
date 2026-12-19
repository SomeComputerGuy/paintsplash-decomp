#include "paintsplash.h"
#include "Class_02731ED4.h"

static void clearFields0x38_0x3C_0x40_02731ED4(Class_02731ED4* self)
{
    PAINTSPLASH_FUNC(0x02731ED4, void, self);
    self->field_0x38 = 0; self->field_0x3C = 0; self->field_0x40 = 0;
}

VERIFY(0x02731ED4, clearFields0x38_0x3C_0x40_02731ED4);
