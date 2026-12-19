#include "paintsplash.h"
#include "Class_02247580.h"

static void clearByteAtSumMinusOne_02247580(Class_02247580* self)
{
    PAINTSPLASH_FUNC(0x02247580, void, self);
    gabi::store<u8>(self->field_0x0 + self->field_0x8 - 1u, 0u);
}

VERIFY(0x02247580, clearByteAtSumMinusOne_02247580);
