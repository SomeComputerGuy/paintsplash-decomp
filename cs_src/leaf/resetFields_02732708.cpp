#include "paintsplash.h"
#include "Class_02732708.h"

static void resetFields_02732708(Class_02732708* self)
{
    PAINTSPLASH_FUNC(0x02732708, void, self);
    self->field_0x48 = 0u; self->field_0x44 = 0u; self->field_0x38 = 0u; self->field_0x40 = 0u; self->field_0x3C = 0u;
}

VERIFY(0x02732708, resetFields_02732708);
