#include "paintsplash.h"
#include "Class_024346C8.h"

static void setEnabledFlag_02434810(Class_024346C8* self)
{
    PAINTSPLASH_FUNC(0x02434810, void, self);
    if (self->field_0xB0 == 0) return;
    self->field_0xB5 = 1;
}

VERIFY(0x02434810, setEnabledFlag_02434810);
