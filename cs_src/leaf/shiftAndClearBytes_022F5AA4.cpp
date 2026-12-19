#include "paintsplash.h"
#include "Class_022F5AA4.h"

static void shiftAndClearBytes_022F5AA4(Class_022F5AA4* self)
{
    PAINTSPLASH_FUNC(0x022F5AA4, void, self);
    u8 byte0x4C = self->field_0x4C, byte0x3C = self->field_0x3C;
    self->field_0x4D = byte0x4C, self->field_0x3D = byte0x3C, self->field_0x3C = 0, self->field_0x4C = 0;
}

VERIFY(0x022F5AA4, shiftAndClearBytes_022F5AA4);
