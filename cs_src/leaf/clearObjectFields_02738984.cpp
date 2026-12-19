#include "paintsplash.h"
#include "Class_02738984.h"

static void clearObjectFields_02738984(Class_02738984* self)
{
    PAINTSPLASH_FUNC(0x02738984, void, self);
    self->field_0x8 = 0, self->field_0xC = 0, self->field_0x10 = 0, self->field_0x30 = 0, self->field_0x34 = 0, self->field_0x38 = 0;
}

VERIFY(0x02738984, clearObjectFields_02738984);
