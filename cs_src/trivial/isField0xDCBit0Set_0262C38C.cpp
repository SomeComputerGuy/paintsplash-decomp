#include "paintsplash.h"
#include "Class_0262C38C.h"

static bool isField0xDCBit0Set_0262C38C(Class_0262C38C* self)
{
    PAINTSPLASH_FUNC(0x0262C38C, bool, self);
    return (self->field_0xDC & 1u) != 0;
}

VERIFY(0x0262C38C, isField0xDCBit0Set_0262C38C);
