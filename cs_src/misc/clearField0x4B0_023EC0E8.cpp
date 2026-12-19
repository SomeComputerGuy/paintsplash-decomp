#include "paintsplash.h"
#include "Class_023EC0E8.h"

static void clearField0x4B0_023EC0E8(Class_023EC0E8* self)
{
    PAINTSPLASH_FUNC(0x023EC0E8, void, self);
    self->field_0x4B0 = 0;
}

VERIFY(0x023EC0E8, clearField0x4B0_023EC0E8);
