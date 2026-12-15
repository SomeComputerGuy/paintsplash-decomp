#include "paintsplash.h"

static void initElement_0212AC14(u8* self, u32 index, u32 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x0212AC14, void, self, index, value, floatValue);
    u8* element = self + 0x18 + index * 0x330;
    u8* result = gabi::call<u8*>(0x0212AB94, element);
    gabi::call<void>(0x02124884, result, value, floatValue);
    gabi::call<void>(0x0212A7C0, self, index, 0u);
}

VERIFY(0x0212AC14, initElement_0212AC14);
