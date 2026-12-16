#include "paintsplash.h"

static f32 getFloat0230C498(u32 argumentR3)
{
    PAINTSPLASH_FUNC(0x0230C498, f32, argumentR3);
    if (argumentR3 == 0) return gabi::load<f32>(0x10036290u);
    u32 result = gabi::call<u32>(0x02216C0C, argumentR3);
    if (result == 0) return gabi::load<f32>(0x10036290u);
    return gabi::load<f32>(result + 4u);
}

VERIFY(0x0230C498, getFloat0230C498);
