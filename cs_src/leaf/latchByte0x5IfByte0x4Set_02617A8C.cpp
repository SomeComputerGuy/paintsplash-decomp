#include "paintsplash.h"
#include "Class_026176D8.h"

static u32 latchByte0x5IfByte0x4Set_02617A8C(Class_026176D8* self)
{
    PAINTSPLASH_FUNC(0x02617A8C, u32, self);
    if (self->field_0x4 == 0) return 0;
    if (self->field_0x5 != 0) return 1;
    self->field_0x5 = 1;
    return 1;
}

VERIFY(0x02617A8C, latchByte0x5IfByte0x4Set_02617A8C);
