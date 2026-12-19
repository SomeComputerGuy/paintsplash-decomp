#include "paintsplash.h"
#include "Class_02271BC8.h"

static void terminateBufferAtLastByte_02271BC8(Class_02271BC8* self)
{
    PAINTSPLASH_FUNC(0x02271BC8, void, self);
    gabi::store<u8>(self->field_0x0 + self->field_0x8 - 1u, 0u);
}

VERIFY(0x02271BC8, terminateBufferAtLastByte_02271BC8);
