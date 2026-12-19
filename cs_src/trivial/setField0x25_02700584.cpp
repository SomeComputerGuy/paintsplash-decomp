#include "paintsplash.h"
#include "Class_02700584.h"

static void setField0x25_02700584(Class_02700584* self)
{
    PAINTSPLASH_FUNC(0x02700584, void, self);
    self->field_0x25 = 1;
}

VERIFY(0x02700584, setField0x25_02700584);
