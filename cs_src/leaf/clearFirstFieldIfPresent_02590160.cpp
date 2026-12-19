#include "paintsplash.h"
#include "Class_02590160.h"

static void clearFirstFieldIfPresent_02590160(Class_02590160* self)
{
    PAINTSPLASH_FUNC(0x02590160, void, self);
    if (!self) return;
    self->field_0x0 = 0;
}

VERIFY(0x02590160, clearFirstFieldIfPresent_02590160);
