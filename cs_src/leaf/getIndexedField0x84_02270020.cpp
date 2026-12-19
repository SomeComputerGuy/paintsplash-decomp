#include "paintsplash.h"
#include "Class_02270020.h"

static u32 getIndexedField0x84_02270020(Class_02270020* self)
{
    PAINTSPLASH_FUNC(0x02270020, u32, self);
    u32 field0xE0 = self->field_0xE0;
    return gabi::load<u32>(gabi::ea(self) + field0xE0 * 12u + 0x84u);
}

VERIFY(0x02270020, getIndexedField0x84_02270020);
