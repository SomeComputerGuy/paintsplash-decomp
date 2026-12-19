#include "paintsplash.h"
#include "Class_0226610C.h"

static u32 testFlagBit25_02266100(Class_0226610C* self)
{
    PAINTSPLASH_FUNC(0x02266100, u32, self);
    return (self->field_0x4EC >> 25) & 1;
}

VERIFY(0x02266100, testFlagBit25_02266100);
