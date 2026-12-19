#include "paintsplash.h"
#include "Class_0223138C.h"

static void replaceBits5To7OfField0x30_0237F6C4(Class_0223138C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0237F6C4, void, self, value);
    self->field_0x30 = (u8)((self->field_0x30 & 0x1Fu) | ((value & 7u) << 5));
}

VERIFY(0x0237F6C4, replaceBits5To7OfField0x30_0237F6C4);
