#include "paintsplash.h"
#include "Class_02358500.h"

static u32 call02353D90WithIndexedBase_02358500(Class_02358500* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02358500, u32, self, index);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return gabi::call<u32>(0x02353D90, self->field_0x0 + offset);
}

VERIFY(0x02358500, call02353D90WithIndexedBase_02358500);
