#include "paintsplash.h"
#include "Class_02258DC4.h"

static void clearField0x20_02258DC4(Class_02258DC4* self)
{
    PAINTSPLASH_FUNC(0x02258DC4, void, self);
    self->field_0x20 = 0;
}

VERIFY(0x02258DC4, clearField0x20_02258DC4);
