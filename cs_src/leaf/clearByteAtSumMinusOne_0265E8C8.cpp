#include "paintsplash.h"
#include "Class_0265E8C8.h"

static void clearByteAtSumMinusOne_0265E8C8(Class_0265E8C8* self)
{
    PAINTSPLASH_FUNC(0x0265E8C8, void, self);
    gabi::store<u8>(self->field_0x0 + self->field_0x8 - 1u, 0u);
}

VERIFY(0x0265E8C8, clearByteAtSumMinusOne_0265E8C8);
