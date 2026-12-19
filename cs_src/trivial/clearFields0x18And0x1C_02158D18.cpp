#include "paintsplash.h"
#include "Class_02158DD0.h"

static void clearFields0x18And0x1C_02158D18(Class_02158DD0* self)
{
    PAINTSPLASH_FUNC(0x02158D18, void, self);
    self->field_0x1C = self->field_0x18 = 0u;
}

VERIFY(0x02158D18, clearFields0x18And0x1C_02158D18);
