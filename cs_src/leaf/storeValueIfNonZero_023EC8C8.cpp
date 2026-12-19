#include "paintsplash.h"
#include "Class_023EC8C8.h"

static void storeValueIfNonZero_023EC8C8(Class_023EC8C8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023EC8C8, void, self, value);
    if (value == 0u) return;
    self->field_0x0 = value;
    self->field_0x20 = self->field_0x0 != 0u ? 1u : 0u;
}

VERIFY(0x023EC8C8, storeValueIfNonZero_023EC8C8);
