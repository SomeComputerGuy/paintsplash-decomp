#include "paintsplash.h"
#include "Class_023583D0.h"

static f32 call023523C4WithIndexedBase_023584F0(Class_023583D0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023584F0, f32, self, index);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return gabi::call<f32>(0x023523C4, self->field_0x0 + offset);
}

VERIFY(0x023584F0, call023523C4WithIndexedBase_023584F0);
