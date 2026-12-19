#include "paintsplash.h"
#include "Class_1003A010.h"

static u32 call02367A20WithField0x10AndThree_023683B0(Class_1003A010* self)
{
    PAINTSPLASH_FUNC(0x023683B0, u32, self);
    return gabi::call<u32>(0x02367A20, (u32)self->field_0x10, 3u);
}

VERIFY(0x023683B0, call02367A20WithField0x10AndThree_023683B0);
