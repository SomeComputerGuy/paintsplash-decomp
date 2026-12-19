#include "paintsplash.h"
#include "Class_02262AF0.h"

static u32 run_02262AF0(Class_02262AF0* self)
{
    PAINTSPLASH_FUNC(0x02262AF0, u32, self);
    u32 result = gabi::call<u32>(0x0225C7E8u, self, 0u);
    self->field_0x54C = 1u;
    return result;
}

VERIFY(0x02262AF0, run_02262AF0);
