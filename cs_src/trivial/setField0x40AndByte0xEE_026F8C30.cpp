#include "paintsplash.h"
#include "Class_026F8C30.h"

static void setField0x40AndByte0xEE_026F8C30(Class_026F8C30* self, u8 value, u32 wordValue)
{
    PAINTSPLASH_FUNC(0x026F8C30, void, self, value, wordValue);
    self->field_0xEE = value; self->field_0x40 = wordValue;
}

VERIFY(0x026F8C30, setField0x40AndByte0xEE_026F8C30);
