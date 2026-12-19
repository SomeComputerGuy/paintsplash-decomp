#include "paintsplash.h"
#include "Class_02175560.h"

static void setFields0x10To2And0x14To0_021750EC(Class_02175560* self)
{
    PAINTSPLASH_FUNC(0x021750EC, void, self);
    self->mState0x10 = 2u, self->field_0x14 = 0u;
}

VERIFY(0x021750EC, setFields0x10To2And0x14To0_021750EC);
