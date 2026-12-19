#include "paintsplash.h"
#include "Class_02385E30.h"

static void setField340To5_02385E30(Class_02385E30* self)
{
    PAINTSPLASH_FUNC(0x02385E30, void, self);
    self->field_0x340 = 5;
}

VERIFY(0x02385E30, setField340To5_02385E30);
