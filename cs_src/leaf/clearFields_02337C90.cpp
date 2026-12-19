#include "paintsplash.h"
#include "Class_02337C90.h"

static void clearFields02337C90(Class_02337C90* self)
{
    PAINTSPLASH_FUNC(0x02337C90, void, self);
    self->field_0x18 = 0, self->field_0x1C = 0, self->field_0x20 = 0;
}

VERIFY(0x02337C90, clearFields02337C90);
