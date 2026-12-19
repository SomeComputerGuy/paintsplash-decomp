#include "paintsplash.h"
#include "Class_026F403C.h"
#include "g_globals.h"

static void initializeModulator_026F403C(Class_026F403C* self)
{
    PAINTSPLASH_FUNC(0x026F403C, void, self);
    self->field_0xC = 1, self->field_0xE = 0, self->field_0x4 = g_100ABF28.get(), self->field_0x8 = 0, self->field_0x0 = g_100ABCEC.get(), self->field_0xD = 0;
}

VERIFY(0x026F403C, initializeModulator_026F403C);
