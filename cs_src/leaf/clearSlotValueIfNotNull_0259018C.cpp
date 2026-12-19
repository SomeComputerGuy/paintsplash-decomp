#include "paintsplash.h"
#include "Class_0259018C.h"

static void clearSlotValueIfNotNull_0259018C(Class_0259018C* self)
{
    PAINTSPLASH_FUNC(0x0259018C, void, self);
    if (!self) return;
    self->field_0x0 = 0;
}

VERIFY(0x0259018C, clearSlotValueIfNotNull_0259018C);
