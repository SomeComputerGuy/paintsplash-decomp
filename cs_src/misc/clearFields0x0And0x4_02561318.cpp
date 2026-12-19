#include "paintsplash.h"
#include "Class_02561318.h"

static void clearFields0x0And0x4_02561318(Class_02561318* self)
{
    PAINTSPLASH_FUNC(0x02561318, void, self);
    if (self == nullptr) {
        return;
    }
    self->field_0x4 = self->field_0x0 = 0;
}

VERIFY(0x02561318, clearFields0x0And0x4_02561318);
