#include "paintsplash.h"
#include "Class_025FF118.h"

static u32 testFlagBit0_025FF118(Class_025FF118* self)
{
    PAINTSPLASH_FUNC(0x025FF118, u32, self);
    return self->field_0xE4 & 1u;
}

VERIFY(0x025FF118, testFlagBit0_025FF118);
