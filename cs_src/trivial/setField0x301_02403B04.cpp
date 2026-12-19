#include "paintsplash.h"
#include "Class_02403B04.h"

static void setField0x301_02403B04(Class_02403B04* self)
{
    PAINTSPLASH_FUNC(0x02403B04, void, self);
    self->field_0x301 = 1;
}

VERIFY(0x02403B04, setField0x301_02403B04);
