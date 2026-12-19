#include "paintsplash.h"
#include "Class_02246D18.h"

static void orField0x8WithValue_02246CF8(Class_02246D18* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02246CF8, void, self, value);
    self->field_0x8 |= value;
}

VERIFY(0x02246CF8, orField0x8WithValue_02246CF8);
