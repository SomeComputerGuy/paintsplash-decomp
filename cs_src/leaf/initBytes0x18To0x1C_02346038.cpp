#include "paintsplash.h"
#include "Class_02346038.h"

static void initBytes0x18To0x1C_02346038(Class_02346038* self)
{
    PAINTSPLASH_FUNC(0x02346038, void, self);
    self->field_0x18 = 1, self->field_0x19 = 0, self->field_0x1C = 0, self->field_0x1A = 0, self->field_0x1B = 0;
}

VERIFY(0x02346038, initBytes0x18To0x1C_02346038);
