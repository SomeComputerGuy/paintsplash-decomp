#include "paintsplash.h"
#include "Class_02262270.h"

static u32 testFlagBit23_02262270(Class_02262270* self)
{
    PAINTSPLASH_FUNC(0x02262270, u32, self);
    return (self->mFlags0x4EC >> 23) & 1;
}

VERIFY(0x02262270, testFlagBit23_02262270);
