#include "paintsplash.h"
#include "Class_0229D58C.h"
#include "g_globals.h"

static void initFloatFields_0229D58C(Class_0229D58C* self)
{
    PAINTSPLASH_FUNC(0x0229D58C, void, self);
    f32 value = self->field_0x30; f32 global = g_1002BD20.get(); self->field_0x2C = value; self->field_0x50 = global; self->field_0x24 = value;
}

VERIFY(0x0229D58C, initFloatFields_0229D58C);
