#include "paintsplash.h"
#include "Class_02121100.h"
#include "g_globals.h"

static void resetFieldsOnce_02121100(Class_02121100* self)
{
    PAINTSPLASH_FUNC(0x02121100, void, self);
    if (self->field_0x9 == 0) {
        return;
    }
    if ((s32)self->field_0x20 != 1) {
        return;
    }
    self->field_0x20 = 0; f32 value = g_1001659C.get(); self->field_0x28 = value; self->field_0x24 = value;
}

VERIFY(0x02121100, resetFieldsOnce_02121100);
