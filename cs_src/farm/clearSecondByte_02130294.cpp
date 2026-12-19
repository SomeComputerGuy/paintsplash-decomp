#include "paintsplash.h"
#include "Class_02130294.h"

static void clearSecondByte_02130294(Class_02130294* self)
{
    PAINTSPLASH_FUNC(0x02130294, void, self);
    if (self->field_0x1 == 0u) {
        return;
    }
    self->field_0x2 = 0;
    self->field_0x1 = self->field_0x2;
}

VERIFY(0x02130294, clearSecondByte_02130294);
