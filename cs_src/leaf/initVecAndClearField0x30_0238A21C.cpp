#include "paintsplash.h"
#include "Class_0238A21C.h"
#include "g_globals.h"

static void initVecAndClearField0x30_0238A21C(Class_0238A21C* self, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x0238A21C, void, self, firstValue, secondValue);
    self->field_0x38 = secondValue, self->field_0x30 = 0u, self->field_0x34 = g_1003CF80.get(), self->field_0x40 = firstValue, self->field_0x3C = self->field_0x44;
}

VERIFY(0x0238A21C, initVecAndClearField0x30_0238A21C);
