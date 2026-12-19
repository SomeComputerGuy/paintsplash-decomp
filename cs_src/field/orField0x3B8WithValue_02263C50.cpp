#include "paintsplash.h"
#include "Class_02263C50.h"

static void orField0x3B8WithValue_02263C50(Class_02263C50* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02263C50, void, self, value);
    self->field_0x3B8 = self->field_0x3B8 | value;
}

VERIFY(0x02263C50, orField0x3B8WithValue_02263C50);
