#include "paintsplash.h"
#include "Class_021EF95C.h"

static void copyField0x114ToFields0x1040x1080x10C_02211748(Class_021EF95C* self)
{
    PAINTSPLASH_FUNC(0x02211748, void, self);
    u32 value = self->field_0x114;
    self->field_0x104 = value; self->field_0x108 = value; self->field_0x10C = value;
}

VERIFY(0x02211748, copyField0x114ToFields0x1040x1080x10C_02211748);
