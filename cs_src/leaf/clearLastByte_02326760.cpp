#include "paintsplash.h"
#include "Class_02326760.h"

static void clearLastByte_02326760(Class_02326760* self)
{
    PAINTSPLASH_FUNC(0x02326760, void, self);
    u32 end = self->field_0x0 + self->field_0x8;
    gabi::store<u8>(end - 1u, 0);
}

VERIFY(0x02326760, clearLastByte_02326760);
