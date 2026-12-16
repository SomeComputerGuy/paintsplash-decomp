#include "paintsplash.h"

static u32 processIndexedEntry_0212A914(u32 self, u32 index, u32 value, f32 firstFloat, f32 secondFloat)
{
    PAINTSPLASH_FUNC(0x0212A914, u32, self, index, value, firstFloat, secondFloat);
    u32 firstResult = gabi::call<u32>(0x0212A6D4, self + 0x18u + index * 0x330u);
    u32 secondResult = gabi::call<u32>(0x02124884, firstResult, value, firstFloat);
    gabi::call<void>(0x0212A75C, secondResult, secondFloat);
    return gabi::call<u32>(0x0212A7C0, self, index, 0u);
}

VERIFY(0x0212A914, processIndexedEntry_0212A914);
