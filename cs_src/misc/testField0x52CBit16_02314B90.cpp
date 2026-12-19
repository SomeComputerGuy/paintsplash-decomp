#include "paintsplash.h"
#include "Class_02314B90.h"

static u32 testField0x52CBit16_02314B90(Class_02314B90* self)
{
    PAINTSPLASH_FUNC(0x02314B90, u32, self);
    return (self->field_0x52C >> 16) & 1;
}

VERIFY(0x02314B90, testField0x52CBit16_02314B90);
