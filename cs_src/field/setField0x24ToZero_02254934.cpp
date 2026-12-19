#include "paintsplash.h"
#include "Class_02254934.h"

static void setField0x24ToZero_02254934(Class_02254934* self)
{
    PAINTSPLASH_FUNC(0x02254934, void, self);
    self->field_0x24 = 0;
}

VERIFY(0x02254934, setField0x24ToZero_02254934);
