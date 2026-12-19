#include "paintsplash.h"
#include "Class_0225FC34.h"

static u32 run_0225FC34(Class_0225FC34* self)
{
    PAINTSPLASH_FUNC(0x0225FC34, u32, self);
    u32 result = gabi::call<u32>(0x0225A598u, self);
    result = gabi::call<u32>(0x021C7B6Cu, result);
    self->field_0x549 = 0u;
    return result;
}

VERIFY(0x0225FC34, run_0225FC34);
