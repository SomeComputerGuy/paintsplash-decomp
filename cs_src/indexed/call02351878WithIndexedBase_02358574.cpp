#include "paintsplash.h"
#include "Class_02358574.h"

static f32 call02351878WithIndexedBase_02358574(Class_02358574* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x02358574, f32, self, index, value);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return gabi::call<f32>(0x02351878, self->field_0x0 + offset, value);
}

VERIFY(0x02358574, call02351878WithIndexedBase_02358574);
