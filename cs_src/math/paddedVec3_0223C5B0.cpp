#include "paintsplash.h"
#include "Class_0223C5B0.h"
#include "g_globals.h"

static void initPaddedVec3_0223C5B0(Class_0223C5B0* self)
{
    PAINTSPLASH_FUNC(0x0223C5B0, void, self);
    f32 firstValue = g_10028B54.get(), secondValue = g_10028B60.get();
    self->field_0x10 = firstValue, self->field_0x14 = secondValue, self->field_0x18 = firstValue;
}

VERIFY(0x0223C5B0, initPaddedVec3_0223C5B0);
