#include "paintsplash.h"
#include "Class_0223C540.h"
#include "g_globals.h"

static void setModeVec3X_0223C540(Class_0223C540* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0223C540, void, self, value);
    f32 defaultValue = g_10028B54.get();
    self->field_0x4 = value, self->field_0x0 = 1, self->field_0x8 = defaultValue, self->field_0xC = defaultValue;
}

VERIFY(0x0223C540, setModeVec3X_0223C540);
