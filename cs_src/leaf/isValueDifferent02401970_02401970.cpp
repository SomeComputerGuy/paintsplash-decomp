#include "paintsplash.h"

static u32 isValueDifferent02401970(u32 object)
{
    PAINTSPLASH_FUNC(0x02401970, u32, object);
    f32 result = gabi::call<f32>(0x024006C0, object + 0x4CCu); f32 limit = gabi::load<f32>(0x10043614u);
    return result != limit ? 1u : 0u;
}

VERIFY(0x02401970, isValueDifferent02401970);
