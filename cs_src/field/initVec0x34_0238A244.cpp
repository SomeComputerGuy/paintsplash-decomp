#include "paintsplash.h"
#include "Class_0238A244.h"
#include "g_globals.h"

static void initVec0x34_0238A244(Class_0238A244* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0238A244, void, self, value);
    self->field_0x3C = self->field_0x44, self->field_0x34 = g_1003CF80.get(), self->field_0x38 = value, self->field_0x40 = self->field_0x2C;
}

VERIFY(0x0238A244, initVec0x34_0238A244);
