#include "paintsplash.h"
#include "Class_025CDCEC.h"

static u32 dispatchByByte0x72_025CDCEC(Class_025CDCEC* self)
{
    PAINTSPLASH_FUNC(0x025CDCEC, u32, self);
    if (self->field_0x72 == 0) return gabi::call<u32>(0x025DB868, self); const u32 value = self->field_0x58.get();
    if (value == 0) return 1;
    return gabi::call<u32>(0x025D34A4, value, self);
}

VERIFY(0x025CDCEC, dispatchByByte0x72_025CDCEC);
