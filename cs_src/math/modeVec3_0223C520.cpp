#include "paintsplash.h"
#include "Class_0223C520.h"
#include "g_globals.h"

static void initModeVec3_0223C520(Class_0223C520* self)
{
    PAINTSPLASH_FUNC(0x0223C520, void, self);
    f32 defaultValue = g_10028B54.get();
    self->field_0x0 = 0, self->field_0x4 = defaultValue, self->field_0x8 = defaultValue, self->field_0xC = defaultValue;
}

VERIFY(0x0223C520, initModeVec3_0223C520);
