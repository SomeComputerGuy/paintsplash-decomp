#include "paintsplash.h"
#include "Class_023583D0.h"

static f32 call02353C5CWithIndexedBase_023584E0(Class_023583D0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023584E0, f32, self, index);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return gabi::call<f32>(0x02353C5C, self->field_0x0 + offset);
}

VERIFY(0x023584E0, call02353C5CWithIndexedBase_023584E0);
