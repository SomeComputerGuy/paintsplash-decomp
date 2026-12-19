#include "paintsplash.h"
#include "Class_02387B08.h"

static bool checkFields0x96And0x9A0x9B_02387B08(Class_02387B08* self)
{
    PAINTSPLASH_FUNC(0x02387B08, bool, self);
    return self->field_0x96 != 0 && (self->field_0x9A != 0 || self->field_0x9B != 0);
}

VERIFY(0x02387B08, checkFields0x96And0x9A0x9B_02387B08);
