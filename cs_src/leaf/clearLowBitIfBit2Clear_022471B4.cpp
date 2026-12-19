#include "paintsplash.h"
#include "Class_02246D18.h"

static void clearLowBitIfBit2Clear_022471B4(Class_02246D18* self)
{
    PAINTSPLASH_FUNC(0x022471B4, void, self);
    if ((self->field_0x10 & 4u) == 0u) self->field_0x10 &= ~1u;
}

VERIFY(0x022471B4, clearLowBitIfBit2Clear_022471B4);
