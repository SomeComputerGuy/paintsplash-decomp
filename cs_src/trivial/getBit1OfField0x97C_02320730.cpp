#include "paintsplash.h"
#include "Class_02320730.h"

static u32 getBit1OfField0x97C_02320730(Class_02320730* self)
{
    PAINTSPLASH_FUNC(0x02320730, u32, self);
    return (self->field_0x97C >> 1) & 1u;
}

VERIFY(0x02320730, getBit1OfField0x97C_02320730);
