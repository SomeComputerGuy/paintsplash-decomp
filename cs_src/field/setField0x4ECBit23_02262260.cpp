#include "paintsplash.h"
#include "Class_02267FB4.h"

static void setField0x4ECBit23_02262260(Class_02267FB4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02262260, void, self, value);
    self->field_0x4EC = (self->field_0x4EC & 0xFF7FFFFFu) | ((value & 1u) << 23);
}

VERIFY(0x02262260, setField0x4ECBit23_02262260);
