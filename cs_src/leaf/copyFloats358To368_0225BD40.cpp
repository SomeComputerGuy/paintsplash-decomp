#include "paintsplash.h"
#include "Class_0225BD40.h"

static void copyFloats358To368_0225BD40(Class_0225BD40* self)
{
    PAINTSPLASH_FUNC(0x0225BD40, void, self);
    self->field_0x370 = self->field_0x360, self->field_0x36C = self->field_0x35C, self->field_0x368 = self->field_0x358;
}

VERIFY(0x0225BD40, copyFloats358To368_0225BD40);
