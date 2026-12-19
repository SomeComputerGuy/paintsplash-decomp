#include "paintsplash.h"
#include "Class_02674F60.h"

static void setFields0x1B8_02673E4C(Class_02674F60* self, u32 wordValue, u32 byteValue)
{
    PAINTSPLASH_FUNC(0x02673E4C, void, self, wordValue, byteValue);
    self->field_0x1C0 = (u8)byteValue, self->field_0x1BC = wordValue, self->field_0x1B8 = 1u;
}

VERIFY(0x02673E4C, setFields0x1B8_02673E4C);
