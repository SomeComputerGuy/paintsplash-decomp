#include "paintsplash.h"
#include "Class_02376498.h"

static void clearThreeFields_02376498(Class_02376498* self)
{
    PAINTSPLASH_FUNC(0x02376498, void, self);
    self->field_0x8 = 0, self->field_0xC = 0, self->field_0x10 = 0;
}

VERIFY(0x02376498, clearThreeFields_02376498);
