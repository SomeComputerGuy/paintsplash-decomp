#include "paintsplash.h"
#include "Class_02254928.h"

static void setField0x24ToOne_02254928(Class_02254928* self)
{
    PAINTSPLASH_FUNC(0x02254928, void, self);
    self->field_0x24 = 1;
}

VERIFY(0x02254928, setField0x24ToOne_02254928);
