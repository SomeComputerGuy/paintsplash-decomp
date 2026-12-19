#include "paintsplash.h"
#include "Class_023677AC.h"
#include "g_globals.h"

static void initVec0x190AndField0xA0_023677AC(Class_023677AC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x023677AC, void, self, value);
    self->field_0xA0 = value, self->field_0x19C = value, self->field_0x190 = g_10039D2C.get(), self->field_0x198 = self->field_0x1A0, self->field_0x194 = g_10039D2C.get();
}

VERIFY(0x023677AC, initVec0x190AndField0xA0_023677AC);
