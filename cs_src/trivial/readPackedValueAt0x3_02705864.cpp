#include "paintsplash.h"
#include "Class_02705864.h"

static u32 readPackedValueAt0x3_02705864(Class_02705864* self)
{
    PAINTSPLASH_FUNC(0x02705864, u32, self);
    return ((static_cast<u32>(self->field_0x3) & 3u) << 11) |
           (static_cast<u32>(self->field_0x4) << 3) |
           (static_cast<u32>(self->field_0x5) >> 5);
}

VERIFY(0x02705864, readPackedValueAt0x3_02705864);
