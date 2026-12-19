#include "paintsplash.h"
#include "Class_0226227C.h"

static void setField0x4ECBit24_0226227C(Class_0226227C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0226227C, void, self, value);
    self->field_0x4EC = (self->field_0x4EC & 0xFEFFFFFFu) | ((value & 1u) << 24);
}

VERIFY(0x0226227C, setField0x4ECBit24_0226227C);
