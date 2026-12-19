#include "paintsplash.h"
#include "Class_025A0910.h"

static u32 setFields0x24_0x28AndTail026970A8_025A0910(Class_025A0910* self, u32 value24, u32 value28)
{
    PAINTSPLASH_FUNC(0x025A0910, u32, self, value24, value28);
    u32 value = value24;
    self->field_0x24 = value;
    value = value28;
    self->field_0x28 = value;
    return gabi::call<u32>(0x026970A8, self, value24, value28);
}

VERIFY(0x025A0910, setFields0x24_0x28AndTail026970A8_025A0910);
