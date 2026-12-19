#include "paintsplash.h"
#include "Class_021B6984.h"

static void clearBit0x10Field0x204_021B6984(Class_021B6984* self)
{
    PAINTSPLASH_FUNC(0x021B6984, void, self);
    self->field_0x204 &= 0xFFFFFFEFu;
}

VERIFY(0x021B6984, clearBit0x10Field0x204_021B6984);
