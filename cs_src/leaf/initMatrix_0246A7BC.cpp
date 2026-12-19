#include "paintsplash.h"
#include "Class_0246A7BC.h"
#include "g_globals.h"

static void initMatrix_0246A7BC(Class_0246A7BC* self)
{
    PAINTSPLASH_FUNC(0x0246A7BC, void, self);
    f32 value = g_1004C954.get();
    self->field_0x0 = value, self->field_0x4 = value, self->field_0x8 = value, self->field_0xC = value, self->field_0x10 = value, self->field_0x14 = value, self->field_0x18 = value, self->field_0x1C = value, self->field_0x20 = value, self->field_0x24 = value, self->field_0x28 = value, self->field_0x2C = value;
}

VERIFY(0x0246A7BC, initMatrix_0246A7BC);
