#include "paintsplash.h"
#include "Class_02366E04.h"
#include "g_globals.h"

static void initVec0x190_02366E04(Class_02366E04* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02366E04, void, self, value);
    self->field_0x198 = self->field_0x1A0, self->field_0x190 = g_10039D2C.get(), self->field_0x194 = value, self->field_0x19C = self->field_0xA0;
}

VERIFY(0x02366E04, initVec0x190_02366E04);
