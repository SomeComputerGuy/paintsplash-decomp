#include "paintsplash.h"
#include "Class_0212C6F8.h"

static void storeFloatFields_0212C6F8(Class_0212C6F8* self, f32 arg1, f32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x0212C6F8, void, self, arg1, arg2, arg3);
    self->field_0xCFC = arg1, self->field_0xD00 = arg2, self->field_0xD04 = arg3;
}

VERIFY(0x0212C6F8, storeFloatFields_0212C6F8);
