#include "paintsplash.h"
#include "Class_0223C520.h"
#include "g_globals.h"

static void initModeVec3_0223C520(Class_0223C520* self)
{
    PAINTSPLASH_FUNC(0x0223C520, void, self);
    f32 defaultValue = g_10028B54.get();
    self->mMode = 0, self->mX = defaultValue, self->mY = defaultValue, self->mZ = defaultValue;
}

VERIFY(0x0223C520, initModeVec3_0223C520);
