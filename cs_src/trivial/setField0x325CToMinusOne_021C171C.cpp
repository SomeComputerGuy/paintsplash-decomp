#include "paintsplash.h"
#include "Class_021C171C.h"

static void setField0x325CToMinusOne_021C171C(Class_021C171C* self)
{
    PAINTSPLASH_FUNC(0x021C171C, void, self);
    self->field_0x325C = 0xFFFFFFFFu;
}

VERIFY(0x021C171C, setField0x325CToMinusOne_021C171C);
