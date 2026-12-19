#include "paintsplash.h"
#include "Class_02246D18.h"

static void orField0x10WithValue_02247530(Class_02246D18* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02247530, void, self, value);
    self->field_0x10 |= value;
}

VERIFY(0x02247530, orField0x10WithValue_02247530);
