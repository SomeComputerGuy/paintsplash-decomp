#include "paintsplash.h"
#include "Class_02250414.h"

static void clearFields0x0And0x4_02250414(Class_02250414* self)
{
    PAINTSPLASH_FUNC(0x02250414, void, self);
    self->field_0x0 = self->field_0x4 = 0;
}

VERIFY(0x02250414, clearFields0x0And0x4_02250414);
