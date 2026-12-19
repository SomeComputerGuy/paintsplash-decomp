#include "paintsplash.h"
#include "Class_02164E30.h"

static void clearByteAtFieldSumMinus1_02164E30(Class_02164E30* self)
{
    PAINTSPLASH_FUNC(0x02164E30, void, self);
    gabi::store<u8>(self->field_0x0 + self->field_0x8 - 1u, (u8)0);
}

VERIFY(0x02164E30, clearByteAtFieldSumMinus1_02164E30);
