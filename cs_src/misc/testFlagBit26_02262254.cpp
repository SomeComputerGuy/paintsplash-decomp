#include "paintsplash.h"
#include "Class_02262254.h"

static u32 testFlagBit26_02262254(Class_02262254* self)
{
    PAINTSPLASH_FUNC(0x02262254, u32, self);
    return (self->mFlags0x4EC >> 26) & 1;
}

VERIFY(0x02262254, testFlagBit26_02262254);
