#include "paintsplash.h"
#include "Class_02371FB4.h"

static void setField0x34ToOne_02371FB4(Class_02371FB4* self)
{
    PAINTSPLASH_FUNC(0x02371FB4, void, self);
    self->field_0x34 = 1;
}

VERIFY(0x02371FB4, setField0x34ToOne_02371FB4);
