#include "paintsplash.h"
#include "Class_0223C560.h"
#include "g_globals.h"

static void setModeVec3XY_0223C560(Class_0223C560* self, f32 x, f32 y)
{
    PAINTSPLASH_FUNC(0x0223C560, void, self, x, y);
    f32 defaultValue = g_10028B54.get();
    self->field_0x8 = y, self->field_0x0 = 2, self->field_0x4 = x, self->field_0xC = defaultValue;
}

VERIFY(0x0223C560, setModeVec3XY_0223C560);
