#include "paintsplash.h"

static f32 limitValue0269914C(f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0269914C, f32, first, second, third);
    if (first < third) return std::fmax(first, second);
    return third;
}

VERIFY(0x0269914C, limitValue0269914C);
