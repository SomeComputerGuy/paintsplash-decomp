#include "paintsplash.h"
#include "Class_025C8E18.h"

static void allocateMissingBuffers_025C8E18(Class_025C8E18* self)
{
    PAINTSPLASH_FUNC(0x025C8E18, void, self);
    if (self->mBuffer0x28 == 0u) self->mBuffer0x28 = gabi::call<u32>(0x02414110, 0x8000u, 4u);
    if (self->mBuffer0x30 == 0u) self->mBuffer0x30 = gabi::call<u32>(0x02414110, 0x4E200u, 4u);
    if (self->mBuffer0x38 == 0u) self->mBuffer0x38 = gabi::call<u32>(0x02414110, 0x8000u, 4u);
}

VERIFY(0x025C8E18, allocateMissingBuffers_025C8E18);
