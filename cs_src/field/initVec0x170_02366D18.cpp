#include "paintsplash.h"
#include "Class_02366D18.h"
#include "g_globals.h"

static void initVec0x170_02366D18(Class_02366D18* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02366D18, void, self, value);
    self->field_0x178 = self->field_0x180, self->field_0x170 = g_10039D2C.get(), self->field_0x174 = value, self->field_0x17C = self->field_0x54;
}

VERIFY(0x02366D18, initVec0x170_02366D18);
