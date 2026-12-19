#include "paintsplash.h"
#include "Class_0258CA2C.h"

static void clearFirstFieldIfPresent_0258CA2C(Class_0258CA2C* self)
{
    PAINTSPLASH_FUNC(0x0258CA2C, void, self);
    if (!self) return;
    self->field_0x0 = 0;
}

VERIFY(0x0258CA2C, clearFirstFieldIfPresent_0258CA2C);
