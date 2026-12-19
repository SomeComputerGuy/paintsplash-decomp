#include "paintsplash.h"
#include "Class_02544888.h"

static void clearFields0x0And0x4_02544888(Class_02544888* self)
{
    PAINTSPLASH_FUNC(0x02544888, void, self);
    if (self == nullptr) {
        return;
    }
    self->field_0x4 = self->field_0x0 = 0;
}

VERIFY(0x02544888, clearFields0x0And0x4_02544888);
