#include "paintsplash.h"
#include "Class_0223C540.h"
#include "g_globals.h"

static void setModeVec3X_0223C540(Class_0223C540* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0223C540, void, self, value);
    f32 defaultValue = g_10028B54.get();
    self->mX = value, self->mMode = 1, self->mY = defaultValue, self->mZ = defaultValue;
}

VERIFY(0x0223C540, setModeVec3X_0223C540);
