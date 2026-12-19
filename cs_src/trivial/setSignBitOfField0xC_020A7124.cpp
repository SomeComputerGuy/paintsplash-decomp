#include "paintsplash.h"
#include "Class_020A7124.h"

static void setSignBitOfField0xC_020A7124(Class_020A7124* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020A7124, void, self, value);
    self->field_0xC = (self->field_0xC & 0x7FFFFFFFu) | ((value & 1u) << 31);
}

VERIFY(0x020A7124, setSignBitOfField0xC_020A7124);
