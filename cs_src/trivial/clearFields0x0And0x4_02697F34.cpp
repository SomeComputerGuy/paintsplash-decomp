#include "paintsplash.h"
#include "Class_02697F34.h"

static void clearFields0x0And0x4_02697F34(Class_02697F34* self)
{
    PAINTSPLASH_FUNC(0x02697F34, void, self);
    self->field_0x0 = self->field_0x4 = 0u;
}

VERIFY(0x02697F34, clearFields0x0And0x4_02697F34);
