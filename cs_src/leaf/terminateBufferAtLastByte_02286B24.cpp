#include "paintsplash.h"
#include "Class_02286B24.h"

static void terminateBufferAtLastByte_02286B24(Class_02286B24* self)
{
    PAINTSPLASH_FUNC(0x02286B24, void, self);
    gabi::store<u8>(self->field_0x0 + self->field_0x8 - 1u, 0u);
}

VERIFY(0x02286B24, terminateBufferAtLastByte_02286B24);
