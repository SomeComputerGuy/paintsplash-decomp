#include "paintsplash.h"
#include "Class_020FB354.h"

static void setHighBitField0xC_020FB354(Class_020FB354* self)
{
    PAINTSPLASH_FUNC(0x020FB354, void, self);
    self->field_0xC |= 0x80000000u;
}

VERIFY(0x020FB354, setHighBitField0xC_020FB354);
