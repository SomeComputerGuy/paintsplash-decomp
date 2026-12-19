#include "paintsplash.h"
#include "Class_021647F4.h"

static void resetFields_021647F4(Class_021647F4* self)
{
    PAINTSPLASH_FUNC(0x021647F4, void, self);
    (self->field_0x5838 = 0xFFFFFFFFu, self->field_0x5828 = 0, self->field_0x582C = 0);
}

VERIFY(0x021647F4, resetFields_021647F4);
