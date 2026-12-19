#include "paintsplash.h"
#include "Class_022C54F0.h"

static bool areFields0x7CAnd0x7DSet_022C6FCC(Class_022C54F0* self)
{
    PAINTSPLASH_FUNC(0x022C6FCC, bool, self);
    return self->field_0x7C != 0 && self->field_0x7D == 0;
}

VERIFY(0x022C6FCC, areFields0x7CAnd0x7DSet_022C6FCC);
