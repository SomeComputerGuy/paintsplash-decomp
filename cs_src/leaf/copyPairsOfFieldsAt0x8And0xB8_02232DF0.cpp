#include "paintsplash.h"
#include "Class_02232DF0.h"

static void copyPairsOfFieldsAt0x8And0xB8_02232DF0(Class_02232DF0* self)
{
    PAINTSPLASH_FUNC(0x02232DF0, void, self);
    self->field_0x0 = self->field_0x8, self->field_0x4 = self->field_0xC, self->field_0xB0 = self->field_0xB8, self->field_0xB4 = self->field_0xBC;
}

VERIFY(0x02232DF0, copyPairsOfFieldsAt0x8And0xB8_02232DF0);
