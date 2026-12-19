#include "paintsplash.h"
#include "Class_02114DE8.h"

static void clearFields0x0To0x8_02114DE8(Class_02114DE8* self)
{
    PAINTSPLASH_FUNC(0x02114DE8, void, self);
    (self->field_0x8 = 0u, self->field_0x4 = 0u, self->field_0x0 = 0u);
}

VERIFY(0x02114DE8, clearFields0x0To0x8_02114DE8);
